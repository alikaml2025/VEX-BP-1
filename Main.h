#pragma once
#include <iostream>
#include <windows.h>
#include <thread>
#include "mem.h"
#include <iostream>
#include "pch.h"
#include <filesystem>
#include "mem.h"
#include <fstream>
#include <Windows.h>
#include <tlhelp32.h>
#include <iostream>
#include <Windows.h>
#include <windows.h>
#include <string.h>
#include <fstream>
#include <random>
#include <thread>
#include <filesystem>
#include "SimpleIni.h"
#include "resource.h"
#include <string>
#include <string.h>
#include <fstream>
#include "Discord.h"
#include <tchar.h>
#include <comdef.h> 
#include <img.h> 
#include <chrono>

//
#pragma comment(lib, "urlmon.lib")

#include <d3d9.h>
#include <d3dx9.h>
#pragma comment(lib,"d3d9.lib")
#pragma comment (lib, "C:\\Program Files (x86)\\Microsoft DirectX SDK (June 2010)\\Lib\\x64\\d3dx9.lib")

#include "imgui-docking/imgui.h"
#include <D3dx9tex.h>
#include "imgui-docking/imgui_impl_dx9.h"
#include "imgui-docking/imgui_impl_win32.h"
#include "imgui-docking/imgui_internal.h"

#include "api/auth.hpp"
//#include "api/Swifty.hpp"
#include "xorstr.hpp"
#include "Hxd.h"
#include "protectmain.h"
#include "awesome_light.h"
#include "Icons.h"
#include "awesome.h"

	ImFont* logo;
	ImFont* closes;
	ImFont* main_font;
	ImFont* profile_tabs;
	ImFont* footer;

#define LOADER_BRAND "Developer/Eng/Ahmed Ali"
#define WINDOW_WIDTH  525
#define WINDOW_HEIGHT 461
static int pages = 0;
static float progress = -0.5f, progress_dir = -1.0f;
inline bool LoginCheck = false;
inline bool animate = false;
static bool T3Patch = true;
bool loader_active = true;
static bool GuestReset = false;
IDirect3DTexture9* logoS = nullptr;

IDirect3DTexture9* logoScv = nullptr;

IDirect3DTexture9* GlobalS = nullptr;

IDirect3DTexture9* Global2S = nullptr;

IDirect3DTexture9* KoreaS = nullptr;

IDirect3DTexture9* Korea2S = nullptr;

IDirect3DTexture9* TAIWANS = nullptr;

IDirect3DTexture9* TAIWAN2S = nullptr;
IDirect3DTexture9* VITNAME2S = nullptr;
IDirect3DTexture9* VITNAMES = nullptr;
IDirect3DTexture9* BackG = nullptr;
HWND main_hwnd = nullptr;
LPDIRECT3DDEVICE9        g_pd3dDevice;
D3DPRESENT_PARAMETERS    g_d3dpp;
LPDIRECT3D9              g_pD3D;

extern IMGUI_IMPL_API LRESULT ImGui_ImplWin32_WndProcHandler(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam);
LRESULT CALLBACK WndProc(HWND, UINT, WPARAM, LPARAM);

namespace ImGui1 {

    bool SpinnerBegin(const char* label, float radius, ImVec2& pos, ImVec2& size, ImVec2& centre) {
        ImGuiWindow* window = ImGui::GetCurrentWindow();
        if (window->SkipItems)
            return false;

        ImGuiContext& g = *GImGui;
        const ImGuiStyle& style = g.Style;
        const ImGuiID id = window->GetID(label);

        pos = window->DC.CursorPos;
        size = ImVec2((radius) * 2, (radius + style.FramePadding.y) * 2);

        const ImRect bb(pos, ImVec2(pos.x + size.x, pos.y + size.y));
        ImGui::ItemSize(bb, style.FramePadding.y);

        centre = bb.GetCenter();
        if (!ImGui::ItemAdd(bb, id))
            return false;

        return true;
    }

#define SPINNER_HEADER(pos, size, centre) ImVec2 pos, size, centre; if (!SpinnerBegin(label, radius, pos, size, centre)) { return; }; ImGuiWindow *window = ImGui::GetCurrentWindow();

    void SpinnerDots(const char* label, float& nextdot, float radius, float thickness, const ImColor& color = 0xffffffff, float speed = 2.8f, size_t dots = 12, size_t mdots = 6, float minth = -1.f)
    {
        SPINNER_HEADER(pos, size, centre);

        // Render
        float start = (float)ImGui::GetTime() * speed;
        const float bg_angle_offset = IM_PI * 2.f / dots;
        dots = min(dots, 32);

        if (nextdot < 0.f)
            nextdot = (float)dots;

        auto thcorrect = [&thickness, &nextdot, &mdots, &minth](int i) {
            const float nth = minth < 0.f ? thickness / 2.f : minth;
            return ImMax(nth, ImSin(((i - nextdot) / mdots) * IM_PI) * thickness);
        };

        for (size_t i = 0; i <= dots; i++)
        {
            float a = start + (i * bg_angle_offset);
            a = ImFmod(a, 2 * IM_PI);
            float th = minth < 0 ? thickness / 2.f : minth;

            if (nextdot + mdots < dots) {
                if (i > nextdot && i < nextdot + mdots)
                    th = thcorrect(i);
            }
            else {
                if ((i > nextdot && i < dots) || (i < ((int)(nextdot + mdots)) % dots))
                    th = thcorrect(i);
            }

            window->DrawList->AddCircleFilled(ImVec2(centre.x + ImCos(-a) * radius, centre.y + ImSin(-a) * radius), th, color, 8);
        }
    }
}

bool CreateDeviceD3D(HWND hWnd)
{
    if ((g_pD3D = Direct3DCreate9(D3D_SDK_VERSION)) == NULL)
        return false;

    // Create the D3DDevice
    ZeroMemory(&g_d3dpp, sizeof(g_d3dpp));
    g_d3dpp.Windowed = TRUE;
    g_d3dpp.SwapEffect = D3DSWAPEFFECT_DISCARD;
    g_d3dpp.BackBufferFormat = D3DFMT_UNKNOWN;
    g_d3dpp.EnableAutoDepthStencil = TRUE;
    g_d3dpp.AutoDepthStencilFormat = D3DFMT_D16;
    g_d3dpp.PresentationInterval = D3DPRESENT_INTERVAL_ONE;           // Present with vsync
    //g_d3dpp.PresentationInterval = D3DPRESENT_INTERVAL_IMMEDIATE;   // Present without vsync, maximum unthrottled framerate
    if (g_pD3D->CreateDevice(D3DADAPTER_DEFAULT, D3DDEVTYPE_HAL, hWnd, D3DCREATE_HARDWARE_VERTEXPROCESSING, &g_d3dpp, &g_pd3dDevice) < 0)
        return false;
    return true;
}

void CleanupDeviceD3D()
{
    if (g_pd3dDevice) { g_pd3dDevice->Release(); g_pd3dDevice = NULL; }
    if (g_pD3D) { g_pD3D->Release(); g_pD3D = NULL; }
}

void ResetDevice()
{
    ImGui_ImplDX9_InvalidateDeviceObjects();
    HRESULT hr = g_pd3dDevice->Reset(&g_d3dpp);
    if (hr == D3DERR_INVALIDCALL)
        IM_ASSERT(0);
    ImGui_ImplDX9_CreateDeviceObjects();
}
