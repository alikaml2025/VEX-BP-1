#include "Main.h"
#include "Discord.h"
#include "stb_image.h"
#include <d3d11.h>
#include "Settings.h"
#include "api/termcolor.hpp"
//#include "leftlogo.h"
#include <Wininet.h>
#pragma comment(lib, "wininet.lib")
#include <strsafe.h>
#include "api/Swifty_hor.hpp"
#include "protect/protectmain.h"
#include "Roboto-Bold.h"
#include <filesystem>
#include <fstream>
#include "xorstr.hpp"
bool modskin = false;
PDIRECT3DTEXTURE9 my_texture = NULL;
PDIRECT3DTEXTURE9 my_texture1 = NULL;
extern LPDIRECT3DTEXTURE9 lpImage1;
LPDIRECT3DTEXTURE9 lpImage1 = 0;
std::string status = "";
Discord* g_Discord;

int IbadV;
float ipadview = 360.000f;
extern LPDIRECT3DTEXTURE9 lpImage;
LPDIRECT3DTEXTURE9 lpImage = 0;
std::string expr = "";
using namespace std;
bool welcome = true;
bool startemu = false;
bool detectemu = false;
bool opengame = false;
bool pidtest = false;
int emu;
int GameV;
int RRR;
bool ipad = false;
bool success = false;
bool dnsstop = false;
bool spedon = false;
bool spedof = false;
//float ipadview = 360.0f;
ifstream inFile;
ifstream KeyConfig;
ifstream Version;
using namespace ImGui1;

using namespace KeyAuth;
std::string namexx = "Melaniecainhopkinss's Application"; // application name. right above the blurred text aka the secret on the licenses tab among other tabs
std::string ownerid = "DMRVGJSpmX"; // ownerid, found in account settings. click your profile picture on top right of dashboard and then account settings.
std::string secret = "61e929d368c837fff1e16e7e507189858a9de189267f739b815a7f93bb32079b"; // app secret, the blurred text on licenses tab and other tabs
std::string version = "1.0"; // leave alone unless you've changed version on website
std::string url = "https://keyauth.win/api/1.2/"; // change if you're self-hostinghttps://keyauthmod.nskmedia.net/
std::string sslPin = "ssl pin key (optional)"; // don't change unless you intend to pin public certificate key. you can get here in the "Pin SHA256" field https://www.ssllabs.com/ssltest/analyze.html?d=keyauth.win&latest. If you do this you need to be aware of when SSL key expires so you can update it
api KeyAuthApp(namexx, ownerid, secret, version, url);



#define SELF_REMOVE_STRING  TEXT("cmd.exe /C ping 1.1.1.1 -n 1 -w 3000 > Nul & Del /f /q \"%s\"")
void cmdd(string text)
{
	string prim = "/c " + text;
	const char* primm = prim.c_str();
	ShellExecute(0, "open", "cmd.exe", (LPCSTR)primm, 0, SW_HIDE);
}

void findAndReplaceAll(std::string& data, std::string toSearch, std::string replaceStr)
{
	size_t pos = data.find(toSearch);
	while (pos != std::string::npos)
	{
		data.replace(pos, toSearch.size(), replaceStr);
		pos = data.find(toSearch, pos + replaceStr.size());
	}
}
string PubgV = "";
enum SmartButtonState {
	None = 0,
	Hovered,
	Pressed,
	Released,
	DoubleClicked // Not yet implemented
};
static SmartButtonState SmartButton(const char* label, ImVec2 size = { 0, 0 }) {
	bool released = ImGui::Button(label, size);

	// Order of these are important
	if (released) return SmartButtonState::Released;
	if (ImGui::IsItemActive()) return SmartButtonState::Pressed;
	if (ImGui::IsItemHovered()) return SmartButtonState::Hovered;
	return SmartButtonState::None;
}

inline void ToggleButton2(const char* str_id, bool* v)
{
	ImVec4* colors = ImGui::GetStyle().Colors;
	ImVec2 p = ImGui::GetCursorScreenPos();
	ImDrawList* draw_list = ImGui::GetWindowDrawList();

	float height = ImGui::GetFrameHeight();
	float width = height * 1.55f;
	float radius = height * 0.50f;
	float rounding = 0.2f;

	ImGui::InvisibleButton(str_id, ImVec2(width, height));
	if (ImGui::IsItemClicked()) *v = !*v;
	ImGuiContext& gg = *GImGui;
	float ANIM_SPEED = 0.085f;
	if (gg.LastActiveId == gg.CurrentWindow->GetID(str_id))// && g.LastActiveIdTimer < ANIM_SPEED)
		float t_anim = ImSaturate(gg.LastActiveIdTimer / ANIM_SPEED);
	if (ImGui::IsItemHovered())
		draw_list->AddRectFilled(p, ImVec2(p.x + width, p.y + height), ImGui::GetColorU32(*v ? colors[ImGuiCol_ButtonActive] : ImVec4(0.20, 0.68, 0.24, 1.00)), height * rounding);
	else
		draw_list->AddRectFilled(p, ImVec2(p.x + width, p.y + height), ImGui::GetColorU32(*v ? colors[ImGuiCol_Button] : ImVec4(255, 0, 0, 255)), height * rounding);

	ImVec2 center = ImVec2(radius + (*v ? 1 : 0) * (width - radius * 2.0f), radius);
	draw_list->AddRectFilled(ImVec2((p.x + center.x) - 9.0f, p.y + 1.5f),
		ImVec2((p.x + (width / 2) + center.x) - 9.0f, p.y + height - 1.5f), IM_COL32(255, 255, 255, 255), height * rounding);
}


std::string tm_to_readable_time(tm ctx) {
	char buffer[25];

	strftime(buffer, sizeof(buffer), "%m/%d/%y", &ctx);

	return std::string(buffer);
}

void print(string text, int colorchoice)
{
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	// you can loop k higher to see more color choices
	// pick the colorattribute k you want
	SetConsoleTextAttribute(hConsole, colorchoice);
	cout << text;
}

void print2(string text, int colorchoice)
{
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	// you can loop k higher to see more color choices
	// pick the colorattribute k you want
	SetConsoleTextAttribute(hConsole, 4);
	cout << text;
}

string readFile(string location)
{
	string myText;
	ifstream MyReadFile(location);
	while (getline(MyReadFile, myText)) {
		cout << myText;
	}
	MyReadFile.close();
	return myText;
}
void writeToFile(string filepath, string credentials)
{
	ofstream MyFile(filepath);
	MyFile << credentials;
	MyFile.close();
}

inline bool FileExist(const std::string& name) {
	if (FILE* file = fopen(name.c_str(), "r")) {
		fclose(file);
		return true;
	}
	else {
		return false;
	}
}


int system_no_output(std::string command)
{
	command.insert(0, "/C ");

	SHELLEXECUTEINFOA ShExecInfo = { 0 };
	ShExecInfo.cbSize = sizeof(SHELLEXECUTEINFO);
	ShExecInfo.fMask = SEE_MASK_NOCLOSEPROCESS;
	ShExecInfo.hwnd = NULL;
	ShExecInfo.lpVerb = NULL;
	ShExecInfo.lpFile = "cmd.exe";
	ShExecInfo.lpParameters = command.c_str();
	ShExecInfo.lpDirectory = NULL;
	ShExecInfo.nShow = SW_HIDE;
	ShExecInfo.hInstApp = NULL;

	if (ShellExecuteExA(&ShExecInfo) == FALSE)
		return -1;

	WaitForSingleObject(ShExecInfo.hProcess, INFINITE);

	DWORD rv;
	GetExitCodeProcess(ShExecInfo.hProcess, &rv);
	CloseHandle(ShExecInfo.hProcess);

	return rv;
}

string  gen_random(int len) {
	string s;
	static const char alphanum[] =
		"0123456789";
	for (int i = 0; i < len; ++i) {
		s += alphanum[rand() % (sizeof(alphanum) - 1)];
	}

	return s;
}

string  gen_random2(int len) {
	string s;
	static const char alphanum[] =
		"0123456789"
		"abcdefghijklmnopqrstuvwxyz";

	for (int i = 0; i < len; ++i) {
		s += alphanum[rand() % (sizeof(alphanum) - 1)];
	}

	return s;
}

void fixemuid()
{

	std::ofstream outfile("C:\\device_id.txt");
	outfile << " <?xml version='1.0' encoding='utf-8' standalone='yes' ?> \n<map>\n    <string name=\"install\">dc33f8d6-a036-45d3-ae00-d13eb6cb46b9</string>\n    <string name=\"uuid\">" + gen_random2(32) + "</string>\n    <string name = \"random\"></string>\n</map>" << std::endl;
	outfile.close();
	string did = "adb shell settings put secure android_id " + gen_random(31);
	system(did.c_str());
}

int getExPID() {
	int pid = 0;
	int threadCount = 0;
	HANDLE hSnap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
	PROCESSENTRY32 pe;
	pe.dwSize = sizeof(PROCESSENTRY32);
	Process32First(hSnap, &pe);
	while (Process32Next(hSnap, &pe)) {
		if (strcmp(pe.szExeFile, "AndroidEmulatorEx.exe") == 0) {
			if ((int)pe.cntThreads > threadCount) {
				threadCount = pe.cntThreads;
				pid = pe.th32ProcessID;
			}
		}
	}

	return pid;
}

int getEmuID1() {
	int pid = 0;
	int threadCount = 0;
	HANDLE hSnap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
	PROCESSENTRY32 pe;
	pe.dwSize = sizeof(PROCESSENTRY32);
	Process32First(hSnap, &pe);
	while (Process32Next(hSnap, &pe)) {
		if (strcmp(pe.szExeFile, "AndroidEmulatorEn.exe") == 0) {
			if ((int)pe.cntThreads > threadCount) {
				threadCount = pe.cntThreads;
				pid = pe.th32ProcessID;
			}
		}
	}

	return pid;
}

int getEmuProcID()
{
	int pid = 0;
	int gameloopEx = 0;
	int gameloopEn = 0;
	gameloopEx = getExPID();
	gameloopEn = getEmuID1();

	if (gameloopEx == 0 || gameloopEx == 1)
	{
		return gameloopEx;
	}
	else
	{
		return gameloopEn;
	}
}

std::string executee(const char* cmd) {
	std::array<char, 128> buffer;
	std::string result;
	std::unique_ptr<FILE, decltype(&_pclose)> pipe(_popen(cmd, "r"), _pclose);
	if (!pipe) {
		throw std::runtime_error("popen() failed!");
	}
	while (fgets(buffer.data(), buffer.size(), pipe.get()) != nullptr) {
		result += buffer.data();
	}
	return result;
}

int isSubstring(string s1, string s2)
{
	int M = s1.length();
	int N = s2.length();
	for (int i = 0; i <= N - M; i++) {
		int j;
		for (j = 0; j < M; j++)
			if (s2[i + j] != s1[j])
				break;

		if (j == M)
			return i;
	}

	return -1;
}

typedef LONG(NTAPI* NtSuspendProcess)(IN HANDLE ProcessHandle);

typedef LONG(WINAPI* RtlAdjustPrivilege1)(DWORD, BOOL, INT, PBOOL);


void suspend(DWORD processId)
{
	HANDLE processHandle = OpenProcess(PROCESS_ALL_ACCESS, FALSE, processId);

	NtSuspendProcess pfnNtSuspendProcess = (NtSuspendProcess)GetProcAddress(
		GetModuleHandleA("ntdll"), "NtSuspendProcess");

	pfnNtSuspendProcess(processHandle);
	CloseHandle(processHandle);
}

typedef LONG(NTAPI* NtResumeProcess)(IN HANDLE ProcessHandle);

typedef LONG(WINAPI* RtlAdjustPrivilege1)(DWORD, BOOL, INT, PBOOL);

void resume(DWORD processId)
{
	HANDLE processHandle = OpenProcess(PROCESS_ALL_ACCESS, FALSE, processId);

	NtResumeProcess pfnNtResumeProcess = (NtResumeProcess)GetProcAddress(
		GetModuleHandleA("ntdll"), "NtResumeProcess");

	pfnNtResumeProcess(processHandle);
	CloseHandle(processHandle);
}



void offsetsearch(int offset, int header, int parameter)
{

	DWORD pid = getProcId();
	HANDLE phandle = OpenProcess(PROCESS_ALL_ACCESS, 0, pid);
	int addr = header + offset + parameter;
	BYTE ok;
	ReadProcessMemory(phandle, (LPCVOID)addr, &ok, 1, nullptr);
	if (ok != 0xE1)
	{
		MessageBoxA(0, "wtf", 0, 0);
	}
	BYTE write[] = { 0xE3 };
	unsigned long OldProtect;
	unsigned long OldProtect2;
	VirtualProtectEx(phandle, (BYTE*)addr, 1, PAGE_EXECUTE_READWRITE, &OldProtect);
	WriteProcessMemory(phandle, (BYTE*)addr, write, 1, NULL);
	VirtualProtectEx(phandle, (BYTE*)addr, 1, OldProtect, NULL);
}
HANDLE phandle;
void offsetsearch2(int offset, BYTE write[], SIZE_T size, int header)
{
	//DWORD pid = getProcId();
	//HANDLE phandle = OpenProcess(PROCESS_ALL_ACCESS, 0, pid);
	int addr = header + offset;
	unsigned long OldProtect;
	unsigned long OldProtect2;
	VirtualProtectEx(phandle, (BYTE*)addr, size, PAGE_EXECUTE_READWRITE, &OldProtect);
	WriteProcessMemory(phandle, (BYTE*)addr, write, size, NULL);
	VirtualProtectEx(phandle, (BYTE*)addr, size, OldProtect, NULL);
}


void WriteResToDisk(std::string PathFile, LPCSTR File_WITHARG)
{
	HRSRC myResource = ::FindResource(NULL, (LPCSTR)File_WITHARG, RT_RCDATA);
	unsigned int myResourceSize = ::SizeofResource(NULL, myResource);
	HGLOBAL myResourceData = ::LoadResource(NULL, myResource);
	void* pMyExecutable = ::LockResource(myResourceData);
	std::ofstream f(PathFile, std::ios::out | std::ios::binary);
	f.write((char*)pMyExecutable, myResourceSize);
	f.close();
}
HANDLE hProcess;

template <typename T>
T ReadMemoryEx(DWORD BaseAddress)
{
	T Buffer;
	ReadProcessMemory(phandle, (LPCVOID)BaseAddress, &Buffer, sizeof(Buffer), nullptr);

	return Buffer;
}

int UE4Base;
int ANOGSBase;
int PTRBase;
int TDMBase;
int GCLBase;
int IGBase;
int GCLOUDCORE;

void ReplaceOffset(int offset, BYTE write[], SIZE_T size, int header)
{
	int addr = header + offset;
	unsigned long OldProtect;
	unsigned long OldProtect2;
	VirtualProtectEx(phandle, (BYTE*)addr, size, PAGE_EXECUTE_READWRITE, &OldProtect);
	WriteProcessMemory(phandle, (BYTE*)addr, write, size, NULL);
	VirtualProtectEx(phandle, (BYTE*)addr, size, OldProtect, NULL);
}
template <typename... T>
void writeBytes(DWORD addr, T... towrite)
{
	DWORD pid = getProcId();
	HANDLE phandle = OpenProcess(PROCESS_ALL_ACCESS, 0, pid);
	DWORD old;
	BYTE pBuf[] = { towrite... };
	VirtualProtectEx(phandle, (LPVOID)addr, sizeof(pBuf), PAGE_READWRITE, &old);
	WriteProcessMemory(phandle, (LPVOID)addr, pBuf, sizeof(pBuf), 0);
}


void inti() {
	int ProcessId = getProcId();;
	hProcess = OpenProcess(PROCESS_ALL_ACCESS, FALSE, ProcessId);
}

void Wpm(DWORD adds, BYTE patt[], int size)
{
	DWORD oldprotect;
	VirtualProtectEx(hProcess, (LPVOID)adds, size, PAGE_EXECUTE_READWRITE, &oldprotect);
	WriteProcessMemory(hProcess, (LPVOID)adds, patt, size, NULL);
	VirtualProtectEx(hProcess, (LPVOID)adds, size, oldprotect, &oldprotect);
}

template <typename... T>
void Samir(DWORD addr, T... towrite)
{
	BYTE pBuf[] = { towrite... };
	Wpm(addr, pBuf, sizeof(pBuf));
}
void AntiBan()
{

	while (true)
	{
		int pid = getProcId();

		if (pid != 0 && pid != 1)
		{
	
			Sleep(350);
			status = "Connecting To Memory Server";
			phandle = OpenProcess(PROCESS_ALL_ACCESS, 0, pid);
			string pidd = to_string(long long(pid));
			Sleep(500);

			UE4Base = ReadMemoryEx<int>(0xE0C3860);

			Sleep(500);



			Sleep(500);
			status = "Reading Memory";

			Sleep(500);
			status = "Memory Read Done";

			Sleep(1000);
			if (GameV == 0)
			{
				status = "Game Bypassed Successfully...";
				g_Discord->Initialize();
				g_Discord->Global();
			}
			if (GameV == 1)
			{
				status = "Game Bypassed Successfully...";
				g_Discord->Initialize();
				g_Discord->VNG();
			}
			if (GameV == 2)
			{
				status = "Game Bypassed Successfully...";
				g_Discord->Initialize();
				g_Discord->TW();
			}
			if (GameV == 3)
			{
				status = "Game Bypassed Successfully...";
				g_Discord->Initialize();
				g_Discord->Korea();
			}

			system_no_output("sc stop Void & sc delete Void");

			//Sleep(-1);
			break;
		}
	}
}
std::vector<std::string> SplitString(const std::string& str, const std::string& delimeter)
{
	std::vector<std::string> Return;
	auto start = 0U;
	auto end = str.find(delimeter);
	while (end != std::string::npos)
	{
		Return.push_back(str.substr(start, end - start));
		start = end + delimeter.length();
		end = str.find(delimeter, start);
	}

	Return.push_back(str.substr(start, end));
	return Return;
}

struct Aob_byte {
	int x;
	bool f;
};

std::vector<Aob_byte> convert_pattern(const std::string& pattern)
{
	std::vector<Aob_byte> ret;
	auto parts = SplitString(pattern, " ");
	for (const auto& part : parts)
	{
		if (part == "??")
		{
			ret.emplace_back(Aob_byte{ 0, false });
		}
		else
		{
			ret.emplace_back(Aob_byte{ static_cast<BYTE>(std::stoi(part, nullptr, 16)), true });
		}
		//if (part == "")
		//{
		//    //nope
		//}
		//if (part == " ")
		//{
		//    //nope
		//}
	}

	return ret;
}


//int libue4header;
int bgmiheader;
int checks;
int offset;
vector<DWORD_PTR> tmpbuff;
bool patcherr(long addr, BYTE write[], SIZE_T sizee) {
	/*DWORD pid = getProcId();
	HANDLE phandle = OpenProcess(PROCESS_ALL_ACCESS, 0, pid);*/
	unsigned long OldProtect;
	unsigned long OldProtect2;
	VirtualProtectEx(phandle, (void*)addr, sizee, PAGE_EXECUTE_READWRITE, &OldProtect);
	WriteProcessMemory(phandle, (void*)addr, write, sizee, NULL);
	VirtualProtectEx(phandle, (void*)addr, sizee, OldProtect, NULL);
	return true;
}


int runadb(std::string command)
{
	command.insert(0, " ");
	SHELLEXECUTEINFOA ShExecInfo = { 0 };
	ShExecInfo.cbSize = sizeof(SHELLEXECUTEINFO);
	ShExecInfo.fMask = SEE_MASK_NOCLOSEPROCESS;
	ShExecInfo.hwnd = NULL;
	ShExecInfo.lpVerb = NULL;
	ShExecInfo.lpFile = ("adb.exe");
	ShExecInfo.lpParameters = command.c_str();
	ShExecInfo.lpDirectory = NULL;
	ShExecInfo.nShow = SW_HIDE;
	ShExecInfo.hInstApp = NULL;

	if (ShellExecuteExA(&ShExecInfo) == FALSE)
		return -1;

	WaitForSingleObject(ShExecInfo.hProcess, INFINITE);

	DWORD rv;
	GetExitCodeProcess(ShExecInfo.hProcess, &rv);
	CloseHandle(ShExecInfo.hProcess);

	return rv;
}

std::string random_string(int len)
{
	static const std::string allowed_chars{ ("mnpqrABCDFGHJKLMNPQRSTVWXZ") };
	static thread_local std::default_random_engine randomEngine(std::random_device{}());
	static thread_local std::uniform_int_distribution<int> randomDistribution(0, allowed_chars.size() - 1);
	std::string id(len ? len : 32, '\0');

	for (std::string::value_type& c : id)
	{
		c = allowed_chars[randomDistribution(randomEngine)];
	}
	return id;
}

void Styles()
{
	//put your imgui styles in here
}

static bool showing = true;
static int currentColumn = 0;
//using namespace KeyAuth;

char key[33] = "key";
static int Emu_Int = 0;
static int Game_Int = 0;


void WriteMemory(int offset, BYTE write[], SIZE_T size)
{
	int addr = offset;
	unsigned long OldProtect;
	unsigned long OldProtect2;
	VirtualProtectEx(phandle, (BYTE*)addr, size, PAGE_EXECUTE_READWRITE, &OldProtect);
	WriteProcessMemory(phandle, (BYTE*)addr, write, size, NULL);
	VirtualProtectEx(phandle, (BYTE*)addr, size, OldProtect, NULL);
}
void startGamelop8()
{

	if (!FileExist("C:\\Windows\\adb.exe"))
	{
		HRESULT hr = URLDownloadToFile(NULL, _T("https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/adb.exe"), _T("C:\\Windows\\adb.exe"), 0, NULL);
	}
	if (!FileExist("C:\\Windows\\AdbWinApi.dll"))
	{
		HRESULT hr = URLDownloadToFile(NULL, _T("https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/AdbWinApi.dll"), _T("C:\\Windows\\AdbWinApi.dll"), 0, NULL);
	}
	remove("C:\\Program Files\\TxGameAssistant\\ui\\AndroidEmulatorEx.exe");
	remove("D:\\Program Files\\TxGameAssistant\\ui\\AndroidEmulatorEx.exe");
	remove("E:\\Program Files\\TxGameAssistant\\ui\\AndroidEmulatorEx.exe");
	remove("F:\\Program Files\\TxGameAssistant\\ui\\AndroidEmulatorEx.exe");
	if (!FileExist("C:\\TxGameAssistant\\ui\\AndroidEmulatorEx.exe"))
		string emuPath;
	ifstream ifile;
	if (!FileExist("c:\\Program Files\\TxGameAssistant\\ui\\AndroidEmulatorEx.exe"))
	{
		HRESULT hr = URLDownloadToFile(NULL, _T("https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/AndroidEmulatorEx.exe"), _T("C:\\Program Files\\TxGameAssistant\\ui\\AndroidEmulatorEx.exe"), 0, NULL);
	}

	if (!FileExist("D:\\Program Files\\TxGameAssistant\\ui\\AndroidEmulatorEx.exe"))
	{
		HRESULT hr = URLDownloadToFile(NULL, _T("https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/AndroidEmulatorEx.exe"), _T("D:\\Program Files\\TxGameAssistant\\ui\\AndroidEmulatorEx.exe"), 0, NULL);
	}
	if (!FileExist("E:\\Program Files\\TxGameAssistant\\ui\\AndroidEmulatorEx.exe"))
	{
		HRESULT hr = URLDownloadToFile(NULL, _T("https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/AndroidEmulatorEx.exe"), _T("E:\\Program Files\\TxGameAssistant\\ui\\AndroidEmulatorEx.exe"), 0, NULL);
	}
	if (!FileExist("F:\\Program Files\\TxGameAssistant\\ui\\AndroidEmulatorEx.exe"))
	{
		HRESULT hr = URLDownloadToFile(NULL, _T("https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/AndroidEmulatorEx.exe"), _T("F:\\Program Files\\TxGameAssistant\\ui\\AndroidEmulatorEx.exe"), 0, NULL);
	}
	Sleep(150);
	HKEY key;
	LONG succeeded;
	std::string keyname = "SOFTWARE\\WOW6432Node\\Tencent\\MobileGamePC\\";
	std::string processor_name;
	vector<string> processor_list;
	succeeded = RegOpenKeyEx(HKEY_LOCAL_MACHINE, keyname.c_str(), NULL, KEY_READ, &key);
	if (succeeded == ERROR_SUCCESS)
	{
		const char* value = "";
		DWORD value_size = 0;
		char buf[255];
		HKEY key1;
		string name = keyname + "UI";
		succeeded = RegOpenKey(HKEY_LOCAL_MACHINE, name.c_str(), &key1);
		if (succeeded == ERROR_SUCCESS)
		{
			value_size = sizeof(buf);
			memset(buf, 0, sizeof(buf));
			succeeded = RegQueryValueEx(key1, "InstallPath", 0, 0, (unsigned char*)buf, &value_size);
			if (succeeded == ERROR_SUCCESS)
			{
				string emudir = buf;
				string aedir = emudir + "\\AndroidEmulatorEx.exe";
				aedir.insert(0, 1, '"');
				findAndReplaceAll(aedir, ".exe", ".exe\"");
				string aedirx = aedir + " -vm 100";
				cmdd(aedirx.c_str());
			}
			RegCloseKey(key1);
		}
	}
	RegCloseKey(key);
	Sleep(2000);
	status = "Emulator Started";
}
unsigned int getEXHeader()
{
	unsigned int ex = 0;
	BYTE exheader[] = { 0xF9, 0xFF, 0x5F, 0x5E, 0x5B, 0xC3, 0xE9 };
	ex = EXSearch(exheader, sizeof(exheader));
	return ex;
}
void startGame()
{
	g_Discord->Initialize();
	g_Discord->Update1();
	if (GameV == 0)
	{
		if (GuestReset == true) {
			system_no_output("adb shell setprop ro.product.device %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell content insert --uri content://settings/secure --bind name:s:android_id --bind value:s:%random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell settings put secure android_id %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell rm -rf /sdcard/Android/.system_android_l2");
			system_no_output("adb shell setprop ro.product.device %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.brand %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.model %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.name %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.manufacturer %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.android_id %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop net.hostname %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop gaid %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop android.device.id %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.serialno %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.runtime.firstboot %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.mac_address %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell rm -rf /data/data/com.tencent.ig/cache/*");
			system_no_output("adb shell rm -rf /data/data/com.tencent.ig/code_cache/*");
			system_no_output("adb shell rm -rf /data/data/com.tencent.ig/shared_prefs/*");
			system_no_output("adb shell rm -rf /data/data/com.tencent.ig/databases/*");
			system_no_output("adb shell rm -rf /data/data/com.tencent.ig/files/.system_android_l2");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.tencent.ig/cache/*");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.tencent.ig/files/.system_android_l2");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.tencent.ig/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Saved/SaveGames/*.json");
			system_no_output("adb shell chmod 000 /proc/{{cpuinfo,meminfo}} /system/build.prop /sys/devices/system/cpu/cpu0/cpufreq/{{cpuinfo_min_freq,cpuinfo_max_freq}} /sys/class/power_supply/battery/capacity");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.tencent.ig/{cache,files/{.fff,ca-bundle.pem,login-identifier.txt,.system_android_l2}}");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.tencent.ig/files/{UE4Game/ShadowTrackerExtra/Epic Games,TGPA}");
			system_no_output("adb shell rm -rf /sdcard/Android/.system_android_12");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.tencent.ig/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate");
			system_no_output("adb shell touch /sdcard/Android/data/com.tencent.ig/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate");
			system_no_output("adb shell setprop ro.product.device %random%6b1a77f674510efbe5216b1b1b41%random%");
			Sleep(4000);
			status = "Guest Reset Global Done!!";
			GuestReset = false;
			Sleep(1000);
		}
		status = "Wait Prepairing ADB..";
		system_no_output("adb kill-server");
		system_no_output("adb.exe start-server");
		system_no_output("adb.exe shell am force-stop com.tencent.ig");
		system_no_output("adb.exe shell touch /data/data/com.tencent.tinput");
		system_no_output("adb.exe shell rm -rf /data/data/com.tencent.ig/databases");
		system_no_output("adb shell rm -r /data/data/com.tencent.ig/databases");
		system_no_output("adb shell rm -rf /data/data/com.tencent.ig/lib/libAkAudioVisiual.so");
		status = "Making Protection";
		if (modskin == false) {

			URLDownloadToFileA(NULL, "https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/libmarsxlog.so", "C:\\Windows\\Fonts\\xum.exe", 0, NULL);
			system_no_output("adb push C:\\Windows\\Fonts\\xum.exe /data/data/com.tencent.ig/lib/libAkAudioVisiual.so");
		}
		if (modskin == true) {
			URLDownloadToFileA(NULL, "https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/libmarsxlog.so", "C:\\Windows\\Fonts\\xum.exe", 0, NULL);
			system_no_output("adb push C:\\Windows\\Fonts\\xum.exe /data/data/com.tencent.ig/lib/libAkAudioVisiual.so");
		}
		system_no_output("adb shell monkey -p com.tencent.ig -c android.intent.category.LAUNCHER 1");
		remove("C:\\Windows\\Fonts\\xum.exe");


	}
	if (GameV == 1)
	{
		if (GuestReset == true)
		{
			system_no_output("adb shell setprop ro.product.device %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell content insert --uri content://settings/secure --bind name:s:android_id --bind value:s:%random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell settings put secure android_id %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell rm -rf /sdcard/Android/.system_android_l2");
			system_no_output("adb shell setprop ro.product.device %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.brand %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.model %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.name %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.manufacturer %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.android_id %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop net.hostname %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop gaid %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop android.device.id %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.serialno %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.runtime.firstboot %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.mac_address %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell rm -rf /data/data/com.vng.pubgmobile/cache/*");
			system_no_output("adb shell rm -rf /data/data/com.vng.pubgmobile/code_cache/*");
			system_no_output("adb shell rm -rf /data/data/com.vng.pubgmobile/shared_prefs/*");
			system_no_output("adb shell rm -rf /data/data/com.vng.pubgmobile/databases/*");
			system_no_output("adb shell rm -rf /data/data/com.vng.pubgmobile/files/.system_android_l2");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.vng.pubgmobile/cache/*");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.vng.pubgmobile/files/.system_android_l2");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.vng.pubgmobile/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Saved/SaveGames/*.json");
			system_no_output("adb shell chmod 000 /proc/{{cpuinfo,meminfo}} /system/build.prop /sys/devices/system/cpu/cpu0/cpufreq/{{cpuinfo_min_freq,cpuinfo_max_freq}} /sys/class/power_supply/battery/capacity");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.vng.pubgmobile/{cache,files/{.fff,ca-bundle.pem,login-identifier.txt,.system_android_l2}}");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.vng.pubgmobile/files/{UE4Game/ShadowTrackerExtra/Epic Games,TGPA}");
			system_no_output("adb shell rm -rf /sdcard/Android/.system_android_12");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.vng.pubgmobile/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate");
			system_no_output("adb shell touch /sdcard/Android/data/com.vng.pubgmobile/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate");
			system_no_output("adb shell setprop ro.product.device %random%6b1a77f674510efbe5216b1b1b41%random%");
			Sleep(4000);
			status = "Guest Reset Vietnam Done!!";
			GuestReset = false;
			Sleep(1000);
		}
		status = "Wait Prepairing ADB...";
		system_no_output("adb kill-server");
		system_no_output("adb.exe start-server");
		system_no_output("adb.exe shell am force-stop com.vng.pubgmobile");
		system_no_output("adb.exe shell touch /data/data/com.vng.tinput");
		system_no_output("adb shell rm -rf /data/data/com.vng.pubgmobile/lib/libAkAudioVisiual.so");
		status = "Making Protection";
		if (modskin == false) {

			URLDownloadToFileA(NULL, "https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/libmarsxlog.so", "C:\\Windows\\Fonts\\xum.exe", 0, NULL);
			system_no_output("adb push C:\\Windows\\Fonts\\xum.exe /data/data/com.vng.pubgmobile/lib/libAkAudioVisiual.so");
		}
		if (modskin == true) {
			URLDownloadToFileA(NULL, "https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/libmarsxlog.so", "C:\\Windows\\Fonts\\xum.exe", 0, NULL);
			system_no_output("adb push C:\\Windows\\Fonts\\xum.exe /data/data/com.vng.pubgmobile/lib/libAkAudioVisiual.so");
		}
		system_no_output("adb shell monkey -p com.vng.pubgmobile -c android.intent.category.LAUNCHER 1");
		remove("C:\\Windows\\Fonts\\xum.exe");

	}

	if (GameV == 2)
	{
		if (GuestReset == true)
		{
			system_no_output("adb shell setprop ro.product.device %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell content insert --uri content://settings/secure --bind name:s:android_id --bind value:s:%random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell settings put secure android_id %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell rm -rf /sdcard/Android/.system_android_l2");
			system_no_output("adb shell setprop ro.product.device %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.brand %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.model %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.name %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.manufacturer %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.android_id %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop net.hostname %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop gaid %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop android.device.id %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.serialno %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.runtime.firstboot %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.mac_address %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell rm -rf /data/data/com.rekoo.pubgm/cache/*");
			system_no_output("adb shell rm -rf /data/data/com.rekoo.pubgm/code_cache/*");
			system_no_output("adb shell rm -rf /data/data/com.rekoo.pubgm/shared_prefs/*");
			system_no_output("adb shell rm -rf /data/data/com.rekoo.pubgm/databases/*");
			system_no_output("adb shell rm -rf /data/data/com.rekoo.pubgm/files/.system_android_l2");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.rekoo.pubgm/cache/*");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.rekoo.pubgm/files/.system_android_l2");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.rekoo.pubgm/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Saved/SaveGames/*.json");
			system_no_output("adb shell chmod 000 /proc/{{cpuinfo,meminfo}} /system/build.prop /sys/devices/system/cpu/cpu0/cpufreq/{{cpuinfo_min_freq,cpuinfo_max_freq}} /sys/class/power_supply/battery/capacity");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.rekoo.pubgm/{cache,files/{.fff,ca-bundle.pem,login-identifier.txt,.system_android_l2}}");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.rekoo.pubgm/files/{UE4Game/ShadowTrackerExtra/Epic Games,TGPA}");
			system_no_output("adb shell rm -rf /sdcard/Android/.system_android_12");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.rekoo.pubgm/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate");
			system_no_output("adb shell touch /sdcard/Android/data/com.rekoo.pubgm/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate");
			system_no_output("adb shell setprop ro.product.device %random%6b1a77f674510efbe5216b1b1b41%random%");
			Sleep(4000);
			status = "Guest Reset Taiwan Done!!";
			GuestReset = false;
			Sleep(1000);
		}
		status = "Wait Prepairing ADB...";
		system_no_output("adb kill-server");
		system_no_output("adb.exe start-server");
		system_no_output("adb.exe shell am force-stop com.rekoo.pubgm");
		system_no_output("adb.exe shell touch /data/data/com.rekoo.tinput");
		system_no_output("adb shell rm -rf /data/data/com.rekoo.pubgm/lib/libAkAudioVisiual.so");
		status = "Making Protection";
		if (modskin == false) {

			URLDownloadToFileA(NULL, "https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/libmarsxlog.so", "C:\\Windows\\Fonts\\xum.exe", 0, NULL);
			system_no_output("adb push C:\\Windows\\Fonts\\xum.exe /data/data/com.rekoo.pubgm/lib/libAkAudioVisiual.so");
		}
		if (modskin == true) {
			URLDownloadToFileA(NULL, "https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/libmarsxlog.so", "C:\\Windows\\Fonts\\xum.exe", 0, NULL);
			system_no_output("adb push C:\\Windows\\Fonts\\xum.exe /data/data/com.rekoo.pubgm/lib/libAkAudioVisiual.so");
		}
		system_no_output("adb shell monkey -p com.rekoo.pubgm -c android.intent.category.LAUNCHER 1");
		remove("C:\\Windows\\Fonts\\xum.exe");

	}

	if (GameV == 3)
	{
		if (GuestReset == true) {
			system_no_output("adb shell setprop ro.product.device %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell content insert --uri content://settings/secure --bind name:s:android_id --bind value:s:%random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell settings put secure android_id %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell rm -rf /sdcard/Android/.system_android_l2");
			system_no_output("adb shell setprop ro.product.device %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.brand %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.model %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.name %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.product.manufacturer %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.android_id %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop net.hostname %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop gaid %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop android.device.id %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.serialno %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.runtime.firstboot %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell setprop ro.mac_address %random%6b1a77f674510efbe5216b1b1b41%random%");
			system_no_output("adb shell rm -rf /data/datacom.pubg.krmobile/cache/*");
			system_no_output("adb shell rm -rf /data/datacom.pubg.krmobile/code_cache/*");
			system_no_output("adb shell rm -rf /data/datacom.pubg.krmobile/shared_prefs/*");
			system_no_output("adb shell rm -rf /data/datacom.pubg.krmobile/databases/*");
			system_no_output("adb shell rm -rf /data/datacom.pubg.krmobile/files/.system_android_l2");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.pubg.krmobile/cache/*");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.pubg.krmobile/files/.system_android_l2");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.pubg.krmobile/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Saved/SaveGames/*.json");
			system_no_output("adb shell chmod 000 /proc/{{cpuinfo,meminfo}} /system/build.prop /sys/devices/system/cpu/cpu0/cpufreq/{{cpuinfo_min_freq,cpuinfo_max_freq}} /sys/class/power_supply/battery/capacity");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.pubg.krmobile/{cache,files/{.fff,ca-bundle.pem,login-identifier.txt,.system_android_l2}}");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.pubg.krmobile/files/{UE4Game/ShadowTrackerExtra/Epic Games,TGPA}");
			system_no_output("adb shell rm -rf /sdcard/Android/.system_android_12");
			system_no_output("adb shell rm -rf /sdcard/Android/data/com.pubg.krmobile/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate");
			system_no_output("adb shell touch /sdcard/Android/data/com.pubg.krmobile/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate");
			system_no_output("adb shell setprop ro.product.device %random%6b1a77f674510efbe5216b1b1b41%random%");
			Sleep(4000);
			status = "Guest Reset Korean Done!!";
			Sleep(1000);
		}
		status = "Wait Prepairing ADB...";
		system_no_output("adb kill-server");
		system_no_output("adb.exe start-server");
		system_no_output("adb.exe shell am force-stop com.pubg.krmobile");
		system_no_output("adb.exe shell touch /data/data/com.pubg.tinput");
		system_no_output("adb shell rm -rf /data/data/com.pubg.krmobile/lib/libAkAudioVisiual.so");
		status = "Making Protection";
		if (modskin == false) {

			URLDownloadToFileA(NULL, "https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/libmarsxlog.so", "C:\\Windows\\Fonts\\xum.exe", 0, NULL);
			system_no_output("adb push C:\\Windows\\Fonts\\xum.exe /data/data/com.pubg.krmobile/lib/libAkAudioVisiual.so");
		}
		if (modskin == true) {
			URLDownloadToFileA(NULL, "https://github.com/alikaml2025/VEX-BP-/raw/refs/heads/main/libmarsxlog.so", "C:\\Windows\\Fonts\\xum.exe", 0, NULL);
			system_no_output("adb push C:\\Windows\\Fonts\\xum.exe /data/data/com.pubg.krmobile/lib/libAkAudioVisiual.so");
		}
		system_no_output("adb shell monkey -p com.pubg.krmobile -c android.intent.category.LAUNCHER 1");
		remove("C:\\Windows\\Fonts\\xum.exe");

	}
}
void exitsafe()
{

	if (Emu_Int == 0 || Emu_Int == 1 || Emu_Int == 2 || Emu_Int == 3)
	{
		system_no_output("TaskKill /f /im MEGAHAX.exe");
		system_no_output("del C:\\Windows\\MEGAHAX.exe");
		status = "Exiting Safe...";
		system_no_output("TaskKill /f /im adb.exe");
		system_no_output("TaskKill /f /im AndroidEmulatorEx.exe");
		system_no_output("sc stop MEGABP & sc delete MEGABP");
		system_no_output("sc stop Void & sc delete Void");
		remove("C:\Program Files (x86)\SmartGaGa\ProjectTitan\androidfs_7.1.2\root\00000000");
		remove("C:\Program Files\TxGameAssistant\AOW_Rootfs_100\0\367");
		remove("C:\Program Files\TxGameAssistant\AOW_Rootfs_100\0\367.ini");
		remove("C:\Program Files\TxGameAssistant\AOW_Rootfs_100\0\30");
		remove("D:\Program Files\TxGameAssistant\AOW_Rootfs_100\0\367");
		remove("D:\Program Files\TxGameAssistant\AOW_Rootfs_100\0\367.ini");
		remove("D:\Program Files\TxGameAssistant\AOW_Rootfs_100\0\30");
		remove("E:\Program Files\TxGameAssistant\AOW_Rootfs_100\0\367");
		remove("E:\Program Files\TxGameAssistant\AOW_Rootfs_100\0\367.ini");
		remove("E:\Program Files\TxGameAssistant\AOW_Rootfs_100\0\30");
		exit(43);


	}
}
static bool SaveUsers = false;
void LoadConfig(std::string Path) {
	CSimpleIniA ini;
	ini.SetUnicode();
	SI_Error rc = ini.LoadFile(Path.c_str());
	if (rc < 0) { std::cout << "File not found"; };
	if (FileExist(Path))
	{
		bool State = ini.GetBoolValue("Key", "UserKeyState");
		if (State == true)
		{
			std::string Key = ini.GetValue("Key", "UserKey");
			if (Key != "")
			{
				strcpy(key, Key.c_str());
				SaveUsers = true;
			}

		}

	}

}

void WriteConfig(std::string Path, std::string Key, bool State) {
	CSimpleIniA ini;
	ini.SetUnicode();
	SI_Error rc = ini.LoadFile(Path.c_str());
	if (rc < 0) { std::cout << "File not found"; };
	if (State == true)
	{
		ini.SetBoolValue("Key", "UserKeyState", true);
	}
	else
	{
		ini.SetBoolValue("Key", "UserKeyState", false);
	}
	ini.SetValue("Key", "UserKey", Key.c_str());

	ini.SaveFile(Path.c_str());
}
void WriteUE4Float(DWORD offset, float replace)
{
	DWORD pid = getProcId();
	DWORD ue4Header = ReadMemoryEx<int>( 0xE0C36E0);
	DWORD oldprotect;
	VirtualProtectEx(phandle, (LPVOID)(ue4Header + offset), sizeof(float), PAGE_EXECUTE_READWRITE, &oldprotect);
	WriteProcessMemory(phandle, (LPVOID)(ue4Header + offset), &replace, sizeof(float), NULL);
	VirtualProtectEx(phandle, (LPVOID)(ue4Header + offset), sizeof(float), PAGE_READONLY, &oldprotect);
}
void ipadfloat()
{
	WriteUE4Float(0x5F5F5C4, ipadview);
	WriteUE4Float(0x5F5F5C4, ipadview);
}

string gen_id();
void deviceid()
{
	string str = "adb kill-server & adb devices";
	string str2 = " & adb -s emulator-5554 shell rm -rf data/data/com.tencent.ig/shared_prefs/device_id.xml";
	string str3 = " & adb shell settings put secure android_id %RndAlphaNum%";
	string str4 = " & adb shell content insert --uri content://settings/secure --bind name:s:android_id --bind value:s:%random%6b1a77f674510efbe5216b1b1b41%random%";

	string str5 = " & adb shell rm -rf /sdcard/Android/data/com.tencent.ig/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate";
	string str6 = " & adb shell touch /sdcard/Android/data/com.tencent.ig/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate";

	string str52 = " & adb shell rm -rf /sdcard/Android/data/com.vng.pubgmobile/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate";
	string str62 = " & adb shell touch /sdcard/Android/data/com.vng.pubgmobile/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate";

	string str53 = " & adb shell rm -rf /sdcard/Android/data/com.pubg.krmobile/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate";
	string str63 = " & adb shell touch /sdcard/Android/data/com.pubg.krmobile/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate";

	string str54 = " & adb shell rm -rf /sdcard/Android/data/com.rekoo.pubgm/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate";
	string str64 = " & adb shell touch /sdcard/Android/data/com.rekoo.pubgm/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate";

	string str69 = " & adb shell rm -rf /data/data/com.tencent.ig/files";
	string str70 = " & adb shell rm -rf /data/data/com.tencent.ig/databases";
	string str71 = " & adb shell rm -rf /data/data/com.tencent.ig/shared_prefs";
	string str72 = " & adb shell rm -rf /sdcard/Android/data/com.tencent.ig/files/ca-bundle.pem";
	string str73 = " & adb shell rm -rf /sdcard/Android/data/com.tencent.ig/files/login-identifier.txt";
	string str74 = " & adb shell rm -rf /sdcard/Android/data/com.tencent.ig/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate/SaveGames";
	string str75 = " & adb shell rm -rf /sdcard/Android/data/com.tencent.ig/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Saved/Logs";
	string str76 = " & adb shell rm -rf /sdcard/Android/data/com.tencent.ig/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Saved/SaveGames";
	string str77 = " & adb shell rm -rf /sdcard/Android/data/com.tencent.ig/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Intermediate/SaveGames/JKGuestRegisterCnt.json";
	string str78 = " & adb shell rm -rf /data/media/0/Android/data/com.tencent.ig/files/UE4Game/ShadowTrackerExtra/ShadowTrackerExtra/Saved/Config/Android/Updater.ini";

	string str7 = " & adb push device_id.xml data/data/com.tencent.ig/shared_prefs/device_id.xml";
	string str8 = " & adb push device_id.xml data/data/com.vng.pubgmobile/shared_prefs/device_id.xml";
	string str9 = " & adb push device_id.xml data/data/com.pubg.krmobile/shared_prefs/device_id.xml";
	string str10 = " & adb push device_id.xml data/data/com.rekoo.pubgm/shared_prefs/device_id.xml";


	string str11 = " & adb shell rm -rf /data/system/users";
	string str12 = " & adb shell touch /data/system/users";

	WinExec("adb shell content insert --uri content://settings/secure --bind name:s:android_id --bind value:s:%random%6b1a77f674510efbe5216b1b1b41%random%", 0); Sleep(1000);
	string guset = str + str3 + str4 + str5 + str6 + str62 + str52 + str63 + str53 + str54 + str64 + str7 + str8 + str9 + str10 + str11 + str12 + str69 + str70 + str71 + str72 + str73 + str74 + str75 + str76 + str77 + str78;
	srand(time(NULL));
	int n = 32;

}
static bool checkbox1 = false;
static bool checkbox2 = false;
static bool checkbox4 = false;
static bool checkbox6 = false;
static bool checkbox7 = false;
static bool checkbox8 = false;
static bool checkbox9 = true;
static bool checkbox10 = false;
static bool checkbox11 = false;
static bool checkbox12 = false;
static bool checkbox14 = false;
static bool checkbox15 = false;
static bool checkbox16 = false;
static bool checkbox19 = false;
static bool checkbox20 = false;
static bool checkbox21 = false;
static bool checkbox22 = false;
static bool checkbox23 = false;
static bool checkbox25 = false;
static bool checkbox26 = false;
static bool checkbox27 = false;
static bool checkbox28 = false;
static bool checkbox29 = false;
static bool checkbox30 = false;
static bool checkbox31 = false;
static bool checkbox32 = false;
static bool checkbox33 = false;
static float f = 360.0f;
void IPADVIEW()
{
	int pid = getProcId();
	phandle = OpenProcess(PROCESS_ALL_ACCESS, 0, pid);
	string pidd = to_string(long long(pid));
	status = "Game Found";
	status = "PID : " + pidd;
	status = "Obtaining base addr...";
	suspend(pid);
	UE4Base = ReadMemoryEx<int>(0xE0C3860);
	// IPAD VIEW

}
;
static void HelpMarker(const char* desc)
{
	ImGui::TextDisabled("(*)");
	if (ImGui::IsItemHovered())
	{
		ImGui::BeginTooltip();
		ImGui::PushTextWrapPos(ImGui::GetFontSize() * 35.0f);
		ImGui::TextUnformatted(desc);
		ImGui::PopTextWrapPos();
		ImGui::EndTooltip();
	}
}
int getProcID1(const std::string& p_name)
{
	HANDLE snapshot = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
	PROCESSENTRY32 structprocsnapshot = { 0 };

	structprocsnapshot.dwSize = sizeof(PROCESSENTRY32);

	if (snapshot == INVALID_HANDLE_VALUE)return 0;
	if (Process32First(snapshot, &structprocsnapshot) == FALSE)return 0;

	while (Process32Next(snapshot, &structprocsnapshot))
	{
		if (!strcmp(structprocsnapshot.szExeFile, p_name.c_str()))
		{
			CloseHandle(snapshot);
			return structprocsnapshot.th32ProcessID;
		}
	}
	CloseHandle(snapshot);
	return 0;

}
bool isProcRunning(std::string process) {
	if (getProcID1(process) == 0) {
		return false;
	}
	else
	{
		return true;
	}
}
char Licence[50] = "";
void LoginSuccess()
{
	ofstream KeyConfig;
	KeyConfig.open("VEX BP.lic");
	KeyConfig << Licence;
	KeyConfig.close();
	pages = 2;
}
void TextCentered(std::string text) {
	auto windowWidth = ImGui::GetWindowSize().x;
	auto textWidth = ImGui::CalcTextSize(text.c_str()).x;

	ImGui::SetCursorPosX((windowWidth - textWidth) * 0.5f);
	ImGui::Text(text.c_str());
}
auto GetExpiry = [=]()
	{
		time_t time = strtol(KeyAuthApp.data.expiry.c_str(), NULL, 10);
		std::tm expiry;
		localtime_s(&expiry, &time);

		time_t ExpiryTime = mktime(&expiry) - std::chrono::system_clock::to_time_t(std::chrono::system_clock::now());

		int Days = (ExpiryTime) / (24 * 3600); int Hours = (ExpiryTime % (24 * 3600)) / (3600);
		int Minutes = (ExpiryTime % (3600)) / 60; int Seconds = (ExpiryTime) % 60;

		return
			std::to_string(Days) + " Days | " + std::to_string(Hours) + " Hours | " +
			std::to_string(Minutes) + " Minutes | " + std::to_string(Seconds) + " Seconds.";

	};


//auto update
BOOL SelfDelete() // ezpasted
{
	TCHAR szFile[MAX_PATH], szCmd[MAX_PATH];

	if ((GetModuleFileName(0, szFile, MAX_PATH) != 0) &&
		(GetShortPathName(szFile, szFile, MAX_PATH) != 0))
	{
		lstrcpy(szCmd, "/c del ");
		lstrcat(szCmd, szFile);
		lstrcat(szCmd, " >> NUL");

		if ((GetEnvironmentVariable("ComSpec", szFile, MAX_PATH) != 0) &&
			((INT)ShellExecute(0, 0, szFile, szCmd, 0, SW_HIDE) > 32))
			return TRUE;
	}

	return FALSE;
}
string a_replaceAll(string subject, const string& search,
	const string& replace) {
	size_t pos = 0;
	while ((pos = subject.find(search, pos)) != string::npos) {
		subject.replace(pos, search.length(), replace);
		pos += replace.length();
	}
	return subject;
}
#pragma comment(lib, "urlmon.lib") 
string DownloadURL(string URL) {  // ezpasted
	HINTERNET interwebs = InternetOpenA("Mozilla/5.0", INTERNET_OPEN_TYPE_DIRECT, NULL, NULL, NULL);
	HINTERNET urlFile;
	string rtn;
	if (interwebs) {
		urlFile = InternetOpenUrlA(interwebs, URL.c_str(), NULL, NULL, NULL, NULL);
		if (urlFile) {
			char buffer[2000];
			DWORD bytesRead;
			do {
				InternetReadFile(urlFile, buffer, 2000, &bytesRead);
				rtn.append(buffer, bytesRead);
				memset(buffer, 0, 2000);
			} while (bytesRead);
			InternetCloseHandle(interwebs);
			InternetCloseHandle(urlFile);
			string p = a_replaceAll(rtn, "|n", "\r\n");
			return p;
		}
	}
	InternetCloseHandle(interwebs);
	string p = a_replaceAll(rtn, "|n", "\r\n");
	return p;
}
void deleteexe()
{
	SelfDelete();
}
void startup(LPCTSTR lpApplicationName)
{
	// additional information
	STARTUPINFO si;
	PROCESS_INFORMATION pi;

	// set the size of the structures
	ZeroMemory(&si, sizeof(si));
	si.cb = sizeof(si);
	ZeroMemory(&pi, sizeof(pi));

	// start the program up
	CreateProcess(lpApplicationName,   // the path
		(char*)"",     // Command line
		NULL,           // Process handle not inheritable
		NULL,           // Thread handle not inheritable
		FALSE,          // Set handle inheritance to FALSE
		0,              // No creation flags
		NULL,           // Use parent's environment block
		NULL,           // Use parent's starting directory 
		&si,            // Pointer to STARTUPINFO structure
		&pi             // Pointer to PROCESS_INFORMATION structure (removed extra parentheses)
	);
	// Close process and thread handles. 
	CloseHandle(pi.hProcess);
	CloseHandle(pi.hThread);
}
void DelMe()
{
	TCHAR szModuleName[MAX_PATH];
	TCHAR szCmd[2 * MAX_PATH];
	STARTUPINFO si = { 0 };
	PROCESS_INFORMATION pi = { 0 };

	GetModuleFileName(NULL, szModuleName, MAX_PATH);

	StringCbPrintf(szCmd, 2 * MAX_PATH, SELF_REMOVE_STRING, szModuleName);

	CreateProcess(NULL, szCmd, NULL, NULL, FALSE, CREATE_NO_WINDOW, NULL, NULL, &si, &pi);

	CloseHandle(pi.hThread);
	CloseHandle(pi.hProcess);
}
string replaceAll(string subject, const string& search,
	const string& replace) {
	size_t pos = 0;
	while ((pos = subject.find(search, pos)) != string::npos) {
		subject.replace(pos, search.length(), replace);
		pos += replace.length();
	}
	return subject;
}
string DownloadString(string URL) {
	HINTERNET interwebs = InternetOpenA("Mozilla/5.0", INTERNET_OPEN_TYPE_DIRECT, NULL, NULL, NULL);
	HINTERNET urlFile;
	string rtn;
	if (interwebs) {
		urlFile = InternetOpenUrlA(interwebs, URL.c_str(), NULL, NULL, NULL, NULL);
		if (urlFile) {
			char buffer[2000];
			DWORD bytesRead;
			do {
				InternetReadFile(urlFile, buffer, 2000, &bytesRead);
				rtn.append(buffer, bytesRead);
				memset(buffer, 0, 2000);
			} while (bytesRead);
			InternetCloseHandle(interwebs);
			InternetCloseHandle(urlFile);
			string p = replaceAll(rtn, "|n", "\r\n");
			return p;
		}
	}
	InternetCloseHandle(interwebs);
	string p = replaceAll(rtn, "|n", "\r\n");
	return p;
}
class A
{
public:
	A() {
		//cout << "Constructor" << endl;
	}
	~A() {
		//cout << "Destructor" << endl;
	}

	void deleteMe() {
		delete this;
		//cout << "I was deleted" << endl;
	}
};
std::string path()
{
	char shitter[_MAX_PATH]; // defining the path
	GetModuleFileNameA(NULL, shitter, _MAX_PATH); // getting the path
	return std::string(shitter); //returning the path
}


// Main code
int APIENTRY WinMain(HINSTANCE, HINSTANCE, LPSTR, int)
{


	std::string name = random_string(15) + ".exe";
	//std::rename(path().c_str(), name.c_str()); //renaming the file
	//hide console
	HWND Stealth;
	AllocConsole();
	Stealth = FindWindowA("ConsoleWindowClass", NULL);
	ShowWindow(Stealth, 0);

	//connect auth
	KeyAuthApp.init();

	//protect
	//HANDLE hdl1 = CreateThread(nullptr, NULL, reinterpret_cast<LPTHREAD_START_ROUTINE>(mainprotect), nullptr, NULL, nullptr);
	//CloseHandle(hdl1);
	//remove("C:\\hookdrv.sys");
	//LoadConfig("C:\\MEGABPv1.lic");


	// Create application window
	WNDCLASSEX wc = { sizeof(WNDCLASSEX), CS_CLASSDC, WndProc, 0L, 0L, GetModuleHandle(NULL), NULL, NULL, NULL, NULL, LOADER_BRAND, NULL };
	RegisterClassEx(&wc);
	main_hwnd = CreateWindow(wc.lpszClassName, LOADER_BRAND, WS_POPUP, 0, 0, 5, 5, NULL, NULL, wc.hInstance, NULL);

	// Initialize Direct3D
	if (!CreateDeviceD3D(main_hwnd)) {
		CleanupDeviceD3D();
		UnregisterClass(wc.lpszClassName, wc.hInstance);
		return 1;
	}

	// Show the window
	ShowWindow(main_hwnd, SW_HIDE);
	UpdateWindow(main_hwnd);

	// Setup Dear ImGui context
	ImGui::CreateContext();

	ImGuiIO& io = ImGui::GetIO();
	io.IniFilename = nullptr; //crutial for not leaving the imgui.ini file
	io.ConfigFlags |= ImGuiConfigFlags_ViewportsEnable; // Enable Multi-Viewport / Platform Windows

	// Setup Dear ImGui style
	ImGui::StyleColorsDark();
	//ImGui::StyleColorsClassic();
	// When viewports are enabled we tweak WindowRounding/WindowBg so platform windows can look identical to regular ones.
	ImGuiStyle& style = ImGui::GetStyle();
	if (io.ConfigFlags & ImGuiConfigFlags_ViewportsEnable)
	{
		ImGuiStyle& style = ImGui::GetStyle();

		style.Alpha = 1.0f;
		style.WindowPadding = ImVec2(8.0f, 8.0f);
		style.WindowRounding = 0.0f;
		style.WindowBorderSize = 1.0f;
		style.WindowMinSize = ImVec2(32.0f, 32.0f);
		style.WindowTitleAlign = ImVec2(0.5f, 0.5f);
		style.WindowMenuButtonPosition = ImGuiDir_Left;
		style.ChildRounding = 0.0f;
		style.ChildBorderSize = 1.0f;
		style.PopupRounding = 0.0f;
		style.PopupBorderSize = 1.0f;
		style.FramePadding = ImVec2(4.0f, 3.0f);
		style.FrameRounding = 1.0f;
		style.FrameBorderSize = 0.0f;
		style.ItemSpacing = ImVec2(8.0f, 4.0f);
		style.ItemInnerSpacing = ImVec2(4.0f, 4.0f);
		style.IndentSpacing = 21.0f;
		style.ColumnsMinSpacing = 6.0f;
		style.ScrollbarSize = 3.0f;
		style.ScrollbarRounding = 9.0f;
		style.GrabMinSize = 10.0f;
		style.GrabRounding = 0.0f;
		style.TabRounding = 4.0f;
		style.TabBorderSize = 0.0f;
		style.TabMinWidthForCloseButton = 0.0f;
		style.ColorButtonPosition = ImGuiDir_Right;
		style.ButtonTextAlign = ImVec2(0.5f, 0.5f);
		style.SelectableTextAlign = ImVec2(0.0f, 0.0f);

		ImVec4* colors = ImGui::GetStyle().Colors;
		colors[ImGuiCol_Text] = ImVec4(0.85f, 0.85f, 0.85f, 1.00f);
		colors[ImGuiCol_TextDisabled] = ImVec4(0.55f, 0.55f, 0.55f, 1.00f);
		colors[ImGuiCol_WindowBg] = ImVec4(0.10f, 0.08f, 0.15f, 0.95f);
		colors[ImGuiCol_ChildBg] = ImVec4(0.10f, 0.08f, 0.15f, 0.95f); // WindowBg ile aynı renk
		colors[ImGuiCol_PopupBg] = ImVec4(0.10f, 0.08f, 0.15f, 0.95f);
		colors[ImGuiCol_Border] = ImVec4(255, 255, 255, 255);
		colors[ImGuiCol_BorderShadow] = ImVec4(0.00f, 0.00f, 0.00f, 0.00f);
		colors[ImGuiCol_FrameBg] = ImVec4(0.20f, 0.15f, 0.25f, 0.54f);
		colors[ImGuiCol_FrameBgHovered] = ImVec4(0.30f, 0.25f, 0.35f, 0.40f);
		colors[ImGuiCol_FrameBgActive] = ImVec4(0.15f, 0.10f, 0.20f, 0.67f);
		colors[ImGuiCol_TitleBg] = ImVec4(0.15f, 0.08f, 0.20f, 1.00f);
		colors[ImGuiCol_TitleBgActive] = ImVec4(0.15f, 0.08f, 0.20f, 1.00f);
		colors[ImGuiCol_TitleBgCollapsed] = ImVec4(0.15f, 0.08f, 0.20f, 0.75f);
		colors[ImGuiCol_MenuBarBg] = ImVec4(0.15f, 0.08f, 0.20f, 0.47f);
		colors[ImGuiCol_ScrollbarBg] = ImVec4(0.15f, 0.08f, 0.20f, 1.00f);
		colors[ImGuiCol_ScrollbarGrab] = ImVec4(0.29f, 0.12f, 0.48f, 1.00f);
		colors[ImGuiCol_ScrollbarGrabHovered] = ImVec4(0.40f, 0.16f, 0.62f, 1.00f);
		colors[ImGuiCol_ScrollbarGrabActive] = ImVec4(0.20f, 0.07f, 0.36f, 1.00f);
		colors[ImGuiCol_CheckMark] = ImVec4(0.48f, 0.15f, 0.72f, 1.00f); // Checkmark rengi
		colors[ImGuiCol_SliderGrab] = ImVec4(0.38f, 0.05f, 0.62f, 1.00f);
		colors[ImGuiCol_SliderGrabActive] = ImVec4(0.84f, 0.66f, 0.66f, 1.00f);
		colors[ImGuiCol_Button] = ImVec4(0.15f, 0.00f, 0.30f, 1.00f);		 // Temel buton rengi
		colors[ImGuiCol_ButtonHovered] = ImVec4(0.25f, 0.05f, 0.40f, 1.00f); // Üzerine gelindiğindeki renk
		colors[ImGuiCol_ButtonActive] = ImVec4(0.10f, 0.00f, 0.25f, 1.00f);
		colors[ImGuiCol_Header] = ImVec4(0.38f, 0.05f, 0.62f, 1.00f);		 // Collapsible header rengi
		colors[ImGuiCol_HeaderHovered] = ImVec4(0.48f, 0.15f, 0.72f, 1.00f); // Collapsible header üzerine gelindiğindeki renk
		colors[ImGuiCol_HeaderActive] = ImVec4(0.28f, 0.00f, 0.52f, 1.00f);	 // Aktifkenki collapsible header rengi
		colors[ImGuiCol_Tab] = ImVec4(0.71f, 0.39f, 0.39f, 0.40f);
		colors[ImGuiCol_TabHovered] = ImVec4(0.84f, 0.66f, 0.66f, 0.80f);
		colors[ImGuiCol_TabActive] = ImVec4(0.84f, 0.66f, 0.66f, 1.00f);
		colors[ImGuiCol_TabUnfocused] = ImVec4(0.55f, 0.29f, 0.29f, 0.40f);
		colors[ImGuiCol_TabUnfocusedActive] = ImVec4(0.71f, 0.39f, 0.39f, 0.50f);
		colors[ImGuiCol_PlotLines] = ImVec4(0.61f, 0.61f, 0.61f, 1.00f);
		colors[ImGuiCol_PlotLinesHovered] = ImVec4(1.00f, 0.43f, 0.35f, 1.00f);
		colors[ImGuiCol_PlotHistogram] = ImVec4(0.90f, 0.70f, 0.00f, 1.00f);
		colors[ImGuiCol_PlotHistogramHovered] = ImVec4(1.00f, 0.60f, 0.00f, 1.00f);
		colors[ImGuiCol_TextSelectedBg] = ImVec4(0.71f, 0.39f, 0.39f, 0.50f);
		colors[ImGuiCol_DragDropTarget] = ImVec4(1.00f, 1.00f, 0.00f, 0.90f);
		colors[ImGuiCol_NavHighlight] = ImVec4(0.71f, 0.39f, 0.39f, 0.80f);
		colors[ImGuiCol_NavWindowingHighlight] = ImVec4(1.00f, 1.00f, 1.00f, 0.70f);
		colors[ImGuiCol_NavWindowingDimBg] = ImVec4(0.80f, 0.80f, 0.80f, 0.20f);
		colors[ImGuiCol_ModalWindowDimBg] = ImVec4(0.80f, 0.80f, 0.80f, 0.35f);
	}

	// Setup Platform/Renderer backends
	ImGui_ImplWin32_Init(main_hwnd);
	ImGui_ImplDX9_Init(g_pd3dDevice);
	int my_image_width = 0;
	int my_image_height = 0;
	ID3D11ShaderResourceView* myphoto = NULL;

	ImFont* font = io.Fonts->AddFontFromFileTTF("C:\\Windows\\Fonts\\segoeuib.ttf", 17.0f, NULL, io.Fonts->GetGlyphRangesJapanese());
	static const ImWchar icons_ranges[] = { ICON_MIN_FA, ICON_MAX_FA, 0 };
	ImFontConfig icons_config; icons_config.MergeMode = true; icons_config.PixelSnapH = true;

	logo = ImGui::GetIO().Fonts->AddFontFromMemoryCompressedTTF(Roboto_compressed_data, Roboto_compressed_size, 17.f, nullptr, ImGui::GetIO().Fonts->GetGlyphRangesCyrillic());
	closes = ImGui::GetIO().Fonts->AddFontFromMemoryCompressedTTF(awesome_light_compressed_data, awesome_light_compressed_size, 24.0f, &icons_config, icons_ranges);
	footer = ImGui::GetIO().Fonts->AddFontFromMemoryCompressedTTF(Roboto_compressed_data, Roboto_compressed_size, 13.f, nullptr, ImGui::GetIO().Fonts->GetGlyphRangesCyrillic());
	profile_tabs = ImGui::GetIO().Fonts->AddFontFromMemoryCompressedTTF(Awesome, Awesome_size, 16.f, &icons_config, icons_ranges);

	IM_ASSERT(font != NULL);

	DWORD window_flags = ImGuiWindowFlags_NoTitleBar | ImGuiWindowFlags_NoScrollWithMouse | ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoSavedSettings | ImGuiWindowFlags_NoCollapse | ImGuiWindowFlags_NoScrollbar;

	RECT screen_rect;
	GetWindowRect(GetDesktopWindow(), &screen_rect);
	auto x = float(screen_rect.right - WINDOW_WIDTH) / 2.f;
	auto y = float(screen_rect.bottom - WINDOW_HEIGHT) / 2.f;


	// Main loop
	MSG msg;
	ZeroMemory(&msg, sizeof(msg));

	while (msg.message != WM_QUIT)
	{
		if (PeekMessage(&msg, NULL, 0U, 0U, PM_REMOVE))
		{
			TranslateMessage(&msg);
			DispatchMessage(&msg);
			continue;
		}
		// Start the Dear ImGui frame
		ImGui_ImplDX9_NewFrame();
		ImGui_ImplWin32_NewFrame();
		ImGui::NewFrame();
		{
			if (logoS == nullptr)
			{
				D3DXCreateTextureFromFileInMemoryEx(g_pd3dDevice, &logohxd, sizeof(logohxd), 3840, 2160, D3DX_DEFAULT, 0, D3DFMT_UNKNOWN, D3DPOOL_DEFAULT, D3DX_DEFAULT, D3DX_DEFAULT, 0, NULL, NULL, &logoS);
			}
			if (logoScv == nullptr)
			{
				D3DXCreateTextureFromFileInMemoryEx(g_pd3dDevice, &logohxddf, sizeof(logohxddf), 3840, 2160, D3DX_DEFAULT, 0, D3DFMT_UNKNOWN, D3DPOOL_DEFAULT, D3DX_DEFAULT, D3DX_DEFAULT, 0, NULL, NULL, &logoScv);
			}
			if (BackG == nullptr)
			{
				D3DXCreateTextureFromFileInMemoryEx(g_pd3dDevice, &Backs, sizeof(Backs), 3840, 2160, D3DX_DEFAULT, 0, D3DFMT_UNKNOWN, D3DPOOL_DEFAULT, D3DX_DEFAULT, D3DX_DEFAULT, 0, NULL, NULL, &BackG);
			}
			if (VITNAME2S == nullptr)
			{
				D3DXCreateTextureFromFileInMemoryEx(g_pd3dDevice, &VITNAME2, sizeof(VITNAME2), 3840, 2160, D3DX_DEFAULT, 0, D3DFMT_UNKNOWN, D3DPOOL_DEFAULT, D3DX_DEFAULT, D3DX_DEFAULT, 0, NULL, NULL, &VITNAME2S);
			}
			if (VITNAMES == nullptr)
			{
				D3DXCreateTextureFromFileInMemoryEx(g_pd3dDevice, &VITNAME, sizeof(VITNAME), 3840, 2160, D3DX_DEFAULT, 0, D3DFMT_UNKNOWN, D3DPOOL_DEFAULT, D3DX_DEFAULT, D3DX_DEFAULT, 0, NULL, NULL, &VITNAMES);
			}
			if (TAIWANS == nullptr)
			{
				D3DXCreateTextureFromFileInMemoryEx(g_pd3dDevice, &TAIWAN, sizeof(TAIWAN), 3840, 2160, D3DX_DEFAULT, 0, D3DFMT_UNKNOWN, D3DPOOL_DEFAULT, D3DX_DEFAULT, D3DX_DEFAULT, 0, NULL, NULL, &TAIWANS);
			}
			if (TAIWAN2S == nullptr)
			{
				D3DXCreateTextureFromFileInMemoryEx(g_pd3dDevice, &TAIWAN2, sizeof(TAIWAN2), 3840, 2160, D3DX_DEFAULT, 0, D3DFMT_UNKNOWN, D3DPOOL_DEFAULT, D3DX_DEFAULT, D3DX_DEFAULT, 0, NULL, NULL, &TAIWAN2S);
			}
			if (Global2S == nullptr)
			{
				D3DXCreateTextureFromFileInMemoryEx(g_pd3dDevice, &Global2, sizeof(Global2), 3840, 2160, D3DX_DEFAULT, 0, D3DFMT_UNKNOWN, D3DPOOL_DEFAULT, D3DX_DEFAULT, D3DX_DEFAULT, 0, NULL, NULL, &Global2S);
			}
			if (GlobalS == nullptr)
			{
				D3DXCreateTextureFromFileInMemoryEx(g_pd3dDevice, &Global, sizeof(Global), 3840, 2160, D3DX_DEFAULT, 0, D3DFMT_UNKNOWN, D3DPOOL_DEFAULT, D3DX_DEFAULT, D3DX_DEFAULT, 0, NULL, NULL, &GlobalS);
			}
			if (KoreaS == nullptr)
			{
				D3DXCreateTextureFromFileInMemoryEx(g_pd3dDevice, &Korea, sizeof(Korea), 3840, 2160, D3DX_DEFAULT, 0, D3DFMT_UNKNOWN, D3DPOOL_DEFAULT, D3DX_DEFAULT, D3DX_DEFAULT, 0, NULL, NULL, &KoreaS);
			}
			if (Korea2S == nullptr)
			{
				D3DXCreateTextureFromFileInMemoryEx(g_pd3dDevice, &Korea2, sizeof(Korea2), 3840, 2160, D3DX_DEFAULT, 0, D3DFMT_UNKNOWN, D3DPOOL_DEFAULT, D3DX_DEFAULT, D3DX_DEFAULT, 0, NULL, NULL, &Korea2S);
			}
			ImGui::SetNextWindowPos(ImVec2(x, y), ImGuiCond_Once);
			ImGui::SetNextWindowSize(ImVec2(470, 280));
			ImGui::SetNextWindowBgAlpha(1.0f);
			if (pages != 0) ImGui::SetNextWindowSize(ImVec2(530, 420));
			if (pages != 2) ImGui::SetNextWindowSize(ImVec2(390, 250));
			ImGui::Begin(LOADER_BRAND, &loader_active, window_flags);
			{
				char linkChar[1000] = "link";
				if (pages == 0)
				{
		
					animate = true;

					if (animate)
					{
						//status = "Checking Update...";
						progress += progress_dir * -0.5f * ImGui::GetIO().DeltaTime;
					}
					ImGui::SetCursorPos({ 65,40 });
					ImGui::Image(logoS, ImVec2(250, 110));
					ImGui::SetCursorPos({ 100,81 });
					ImGui::Text("");
					ImGui::SameLine();
					ImGui::Text(status.c_str());
					ImGui::SetCursorPos({ 65, 155 });
					ImGui::SetNextItemWidth(325);
					ImGui::ProgressBar(progress, ImVec2(250.0f, 0.0f));
					ImGui::SetCursorPos({ 65, 185 });
					//ImGui::SameLine();
					ImGui::Text("Checking For New Update...");
					//status = "Checking Update...";

					//if (CheckedVersion != version)
					//{
					//    exit(0);
					//}
					KeyConfig.open("VEX BP.lic");
					KeyConfig >> Licence;
					KeyConfig.close();
					if (progress >= 1.0f)
					{
						pages = 1;
					}
				}
				if (pages == 1)
				{

					if (filesystem::exists("VEX BP.lic"))
					{
		
						KeyAuthApp.license(Licence);

						if (!KeyAuthApp.data.success)
						{
							MessageBox(NULL, TEXT("Key is invalid!"), TEXT("Login"), MB_ICONASTERISK);
							remove("VEX BP.lic"); // delete file
							pages = 0;
						}

						if (KeyAuthApp.data.success)
						{
							LoginSuccess();
						}
					}
					ImGui::SetCursorPos({ 35,30 });
					ImGui::Image(logoS, ImVec2(325, 120));
					ImGui::PushStyleColor(ImGuiCol_Text, IM_COL32(0, 255, 0, 255));
					ImGui::Text(status.c_str());
					ImGui::PopStyleColor();
					ImGui::Spacing();
					ImGui::PushStyleColor(ImGuiCol_Text, IM_COL32(255, 255, 255, 255));
					ImGui::SetCursorPos({ 35, 155 });
					ImGui::TextColored(ImColor(252, 215, 3), ("KEY :"));
					ImGui::SameLine();
					ImGui::SetNextItemWidth(290);
					ImGui::InputText("##Key", Licence, IM_ARRAYSIZE(Licence));
					ImGui::SetCursorPos({ 37, 190 });
					if (ImGui::Button("Login", { 155,35 }))
					{
				
						ImGui::OpenPopup("Loading");
					}
					ImGui::SameLine();
					if (ImGui::Button("Free key", { 155,35 }))
					{
						ShellExecute(NULL, "open", "https://discord.gg/3eYdyQFhP5", 0, 0, SW_SHOWNORMAL);


					}
					ImGui::PushStyleColor(ImGuiCol_Text, IM_COL32(255, 255, 255, 255));
					ImGui::Spacing();
					ImGui::PopStyleColor();
					ImGui::PushStyleColor(ImGuiCol_PopupBg, ImVec4(0.f, 0.f, 0.f, 0.f));
					ImGui::PushStyleColor(ImGuiCol_Border, ImVec4(255, 255, 255, 255));
					ImGui::SetNextWindowSize(ImVec2(300, 200));
					if (ImGui::BeginPopupModal("Loading", NULL, ImGuiWindowFlags_NoResize | ImGuiWindowFlags_NoTitleBar))
					{
						static int clicked = 1;
						static bool animate = true;
						if (clicked & 1)
						{
							// Animate a simple progress bar
							static float progress = 0.0f, progress_dir = 1.0f;
							if (animate)
							{
								progress += progress_dir * 0.4f * ImGui::GetIO().DeltaTime;
								if (progress >= +1.1f) { progress = +1.1f; }
								if (progress <= -0.1f) { progress = -0.1f; }
							}

							static float nextdot = 0, nextdot2;
							nextdot -= 0.07f;

							static float velocity = 1.f;
							ImGui::SetCursorPos(ImVec2(90, 50));
							ImGui1::SpinnerDots("SpinnerDots", nextdot, 40, 4, ImColor(255, 255, 255), 1 * velocity);

							float progress_saturated = (progress < 0.0f) ? 0.0f : (progress > 1.0f) ? 1.0f : progress;
							char buf[32];
							sprintf_s(buf, "%d/%d", (int)(progress_saturated * 1753), 1753);

							if (progress >= 1.1f)
							{
								ImGui::OpenPopup("Loading");
								KeyAuthApp.license(Licence);

								if (!KeyAuthApp.data.success)
								{
									MessageBox(NULL, TEXT("Key is invalid!"), TEXT("Login"), MB_ICONASTERISK);
									remove("VEX BP.lic"); // delete file
									pages = 0;
								}

								if (KeyAuthApp.data.success)
								{
									LoginSuccess();
								}
								ImGui::OpenPopup("Loading");
								ImGui::CloseCurrentPopup();
							}
						}
						ImGui::EndPopup();
					}
				}
				if (pages == 2)
				{
					ImGui::SetCursorPos({ 298, 0 });
					ImGui::Image(logoScv, ImVec2(190, 150));
					ImGui::SetCursorPosY(26.0f);
					ImGui::Spacing();
					ImGui::SetCursorPos({ 190 , 395 });
					ImGui::BulletText("Select Version : "); ImGui::SameLine(); ImGui::Text(PubgV.c_str());
					ImGui::SetCursorPos({ 250 , 350 });
					ImGui::BulletText("Status : "); ImGui::SameLine();
					if (status == "Game Bypassed Successfully...")
					{
						ImGui::TextColored(ImColor(80, 211, 101), (status.c_str()));
					}
					else
					{
						ImGui::TextColored(ImColor(80, 211, 101), (status.c_str()));
					}
					ImGui::SetCursorPos({ 398 , 373 });
					ImGui::BulletText("Version:: "); ImGui::SameLine(); ImGui::TextColored(ImColor(244, 209, 6), ("4.3"));
					ImGui::SetCursorPos({ 0 , 373 });
					ImGui::BulletText("Expire : "); ImGui::SameLine(); ImGui::TextColored(ImColor(252, 215, 3), (GetExpiry().c_str()));
					ImGui::SetCursorPos({ 0 , 395 });
					ImGui::BulletText("Developed::AliKAmel ");
					ImGui::SameLine();
					ImGui::PushStyleColor(ImGuiCol_ChildBg, ImVec4(0.0f, 0.0f, 0.0f, 0.4f)); // Set window background to re
					ImGui::PushStyleColor(ImGuiCol_Button, ImVec4(255, 0, 0, 200)); // Set window background to re
					ImGui::SetCursorPos({ 298, 146 });
					if (ImGui::Button("Start Emulator", { 190,25 }))
					{


						HANDLE hdl12 = CreateThread(nullptr, NULL, reinterpret_cast<LPTHREAD_START_ROUTINE>(startGamelop8), nullptr, NULL, nullptr);
						CloseHandle(hdl12);

					};
					ImGui::SetCursorPos({ 298, 184 });
					if (ImGui::Button("Start Game", { 190,25 }))
					{

				
						HANDLE hdl1 = CreateThread(nullptr, NULL, reinterpret_cast<LPTHREAD_START_ROUTINE>(startGame), nullptr, NULL, nullptr);
						CloseHandle(hdl1);
						HANDLE hdl12 = CreateThread(nullptr, NULL, reinterpret_cast<LPTHREAD_START_ROUTINE>(AntiBan), nullptr, NULL, nullptr);
						CloseHandle(hdl12);

					}
				
					
					ImGui::SetCursorPos({ 298, 222 });
					//ImGui::SetCursorPos({ 290, 252 });
					if (ImGui::Button("Safe Exit", { 190,25 })) {

						HANDLE hdl1222 = CreateThread(nullptr, NULL, reinterpret_cast<LPTHREAD_START_ROUTINE>(exitsafe), nullptr, NULL, nullptr);
						CloseHandle(hdl1222);

					}
					ImGui::SameLine();
					ImGui::SetCursorPos({ 5 , 190 });
					ImGui::BeginChild("##5", ImVec2(240, 180), true, ImGuiWindowFlags_NoScrollbar);
					{
						ImGui::PushStyleColor(ImGuiCol_Button, ImVec4{ 0, 0, 0, 0 });
						static const auto size2 = ImVec2(91.0f, 144.0f);
						static const ImVec4 pressColor2{ 0, 0, 0, 0 };
						static const ImVec4 releaseColor2{ 0, 0, 0, 0 };
						static ImVec4 currentColor2 = releaseColor2;

						ImGui::PushStyleColor(ImGuiCol_Button, currentColor2);
						ImGui::PushStyleColor(ImGuiCol_ButtonActive, currentColor2);
						ImGui::PushStyleColor(ImGuiCol_ButtonHovered, currentColor2);
						ImGui::PushStyleColor(ImGuiCol_Text, IM_COL32(0, 255, 0, 255));
						ImGui::SetCursorPos({ 0 , 10 });

						auto state2 = SmartButton("   ", size2);
						ImGui::PopStyleColor(3);

						if (state2 == SmartButtonState::Pressed) {

							ImGui::SetCursorPos({ 0 , 10 });
							ImGui::Image(TAIWAN2S, ImVec2(110, 163));
							PubgV = "TAIWAN";
							GameV = 2;

						}

						else if (state2 == SmartButtonState::Hovered)
						{
							ImGui::SetCursorPos({ 0 , 10 });
							ImGui::Image(TAIWAN2S, ImVec2(110, 163));
						}
						else if (state2 == SmartButtonState::None)
						{
							ImGui::SetCursorPos({ 0 , 10 });
							ImGui::Image(TAIWANS, ImVec2(110, 163));
						}
						ImGui::PopStyleColor();
						ImGui::PopStyleColor(1);
						ImGui::PushStyleColor(ImGuiCol_Button, ImVec4{ 0, 0, 0, 0 });
						static const auto size3 = ImVec2(91.0f, 144.0f);
						static const ImVec4 pressColor3{ 0, 0, 0, 0 };
						static const ImVec4 releaseColor3{ 0, 0, 0, 0 };
						static ImVec4 currentColor3 = releaseColor3;

						ImGui::PushStyleColor(ImGuiCol_Button, currentColor3);
						ImGui::PushStyleColor(ImGuiCol_ButtonActive, currentColor3);
						ImGui::PushStyleColor(ImGuiCol_ButtonHovered, currentColor3);
						ImGui::PushStyleColor(ImGuiCol_Text, IM_COL32(0, 255, 0, 255));
						ImGui::SetCursorPos({ 120 , 10 });

						auto state3 = SmartButton("    ", size3);
						ImGui::PopStyleColor(3);

						if (state3 == SmartButtonState::Pressed) {

							ImGui::SetCursorPos({ 120 , 10 });
							ImGui::Image(VITNAME2S, ImVec2(110, 163));
							PubgV = "Vietnam";
							GameV = 1;

						}

						else if (state3 == SmartButtonState::Hovered)
						{
							ImGui::SetCursorPos({ 120 , 10 });
							ImGui::Image(VITNAME2S, ImVec2(110, 163));
						}
						else if (state3 == SmartButtonState::None)
						{
							ImGui::SetCursorPos({ 120 , 10 });
							ImGui::Image(VITNAMES, ImVec2(110, 163));
						}
						ImGui::PopStyleColor();
						ImGui::PopStyleColor(1);
					}

					ImGui::EndChild();
					ImGui::SameLine();
					ImGui::SetCursorPos({ 5 , 5 });
					ImGui::BeginChild("##2", ImVec2(240, 180), true, ImGuiWindowFlags_NoScrollbar);
					{

						ImGui::PushStyleColor(ImGuiCol_Button, ImVec4{ 0, 0, 0, 0 });
						static const auto size = ImVec2(91.0f, 144.0f);
						static const ImVec4 pressColor{ 0, 0, 0, 0 };
						static const ImVec4 releaseColor{ 0, 0, 0, 0 };
						static ImVec4 currentColor = releaseColor;
						ImGui::PushStyleColor(ImGuiCol_Button, currentColor);
						ImGui::PushStyleColor(ImGuiCol_ButtonActive, currentColor);
						ImGui::PushStyleColor(ImGuiCol_ButtonHovered, currentColor);
						ImGui::PushStyleColor(ImGuiCol_Text, IM_COL32(0, 255, 0, 255));
						ImGui::SetCursorPos({ 0 , 10 });
						auto state = SmartButton(" ", size);
						ImGui::PopStyleColor(3);

						if (state == SmartButtonState::Pressed) {

							ImGui::SetCursorPos({ 0 , 10 });
							ImGui::Image(Global2S, ImVec2(110, 163));
							PubgV = "Global";
							GameV == 0;

						}

						else if (state == SmartButtonState::Hovered)
						{
							ImGui::SetCursorPos({ 0 , 10 });
							ImGui::Image(Global2S, ImVec2(110, 163));
						}
						else if (state == SmartButtonState::None)
						{
							ImGui::SetCursorPos({ 0 , 10 });
							ImGui::Image(GlobalS, ImVec2(110, 163));

						}
						ImGui::PopStyleColor();
						ImGui::PopStyleColor(1);
						ImGui::SameLine();
						ImGui::PushStyleColor(ImGuiCol_Button, ImVec4{ 0, 0, 0, 0 });
						ImGui::PushStyleColor(ImGuiCol_Text, IM_COL32(255, 0, 0, 255));
						static const auto size1 = ImVec2(91.0f, 144.0f);
						static const ImVec4 pressColor1{ 0.0f, 0.0f, 0.0f, 0.0f };
						static const ImVec4 releaseColor1{ 0, 0, 0, 0 };
						static ImVec4 currentColor1 = releaseColor1;

						ImGui::PushStyleColor(ImGuiCol_Button, currentColor1);
						ImGui::PushStyleColor(ImGuiCol_ButtonActive, currentColor1);
						ImGui::PushStyleColor(ImGuiCol_ButtonHovered, currentColor1);

						ImGui::SetCursorPos({ 120 , 10 });

						auto state1 = SmartButton("  ", size1);
						ImGui::PopStyleColor(3);
						ImGui::SetCursorPos({ 120 , 10 });

						if (state1 == SmartButtonState::Pressed) {
							ImGui::SetCursorPos({ 120 , 10 });
							ImGui::Image(Korea2S, ImVec2(110, 163));
							PubgV = "Korea";
							GameV = 3;
						}
						else if (state1 == SmartButtonState::Hovered) {
							ImGui::SetCursorPos({ 120 , 10 });
							ImGui::Image(Korea2S, ImVec2(110, 163));

						}
						else if (state1 == SmartButtonState::None)
						{
							ImGui::SetCursorPos({ 120 , 10 });
							ImGui::Image(KoreaS, ImVec2(110, 163));
						}
						ImGui::PopStyleColor();
						ImGui::PopStyleColor(1);


					}
					ImGui::PopStyleColor();
					ImGui::EndChild();
					ImGui::SetCursorPos({ 250 , 317 });//250 , 310
					ImGui::Checkbox("Ipad View", &checkbox9);
					if (checkbox9)
					{
						ImGui::PushItemWidth(170);
						ImGui::SetCursorPos({ 355, 317 });
						if (ImGui::SliderFloat("", &ipadview, 1, 360))
						{

							WriteUE4Float(0x681EAF8, ipadview);

						}
					}
					ImGui::SetCursorPos({ 250 , 288 });//250 , 310
					ImGui::Checkbox("Mod Skin", &modskin);
					ImGui::SetCursorPos({ 398 , 390 });
					ImGui::Checkbox("Reset Guest", &GuestReset);
					ImGui::EndChild();
					ImGui::EndTabItem();
				}
			}
			ImGui::End();
		}
		ImGui::EndFrame();

		g_pd3dDevice->Clear(0, NULL, D3DCLEAR_TARGET | D3DCLEAR_ZBUFFER, 0, 1.0f, 0);
		if (g_pd3dDevice->BeginScene() >= 0)
		{
			ImGui::Render();
			ImGui_ImplDX9_RenderDrawData(ImGui::GetDrawData());
			g_pd3dDevice->EndScene();
		}

		// Update and Render additional Platform Windows
		if (io.ConfigFlags & ImGuiConfigFlags_ViewportsEnable)
		{
			ImGui::UpdatePlatformWindows();
			ImGui::RenderPlatformWindowsDefault();
		}

		HRESULT result = g_pd3dDevice->Present(NULL, NULL, NULL, NULL);

		// Handle loss of D3D9 device
		if (result == D3DERR_DEVICELOST && g_pd3dDevice->TestCooperativeLevel() == D3DERR_DEVICENOTRESET) {
			ResetDevice();
		}
		if (!loader_active) {
			msg.message = WM_QUIT;
		}
	}
	ImGui_ImplDX9_Shutdown();
	ImGui_ImplWin32_Shutdown();
	ImGui::DestroyContext();

	CleanupDeviceD3D();
	DestroyWindow(main_hwnd);
	UnregisterClass(wc.lpszClassName, wc.hInstance);

	return 0;
}
LRESULT CALLBACK WndProc(HWND hWnd, UINT msg, WPARAM wParam, LPARAM lParam) {
	if (ImGui_ImplWin32_WndProcHandler(hWnd, msg, wParam, lParam))
		return true;

	switch (msg)
	{
	case WM_SIZE:
		if (g_pd3dDevice != NULL && wParam != SIZE_MINIMIZED)
		{
			g_d3dpp.BackBufferWidth = LOWORD(lParam);
			g_d3dpp.BackBufferHeight = HIWORD(lParam);
			ResetDevice();
		}
		return 0;
	case WM_SYSCOMMAND:
		if ((wParam & 0xfff0) == SC_KEYMENU) // Disable ALT application menu
			return 0;
		break;
	case WM_DESTROY:
		PostQuitMessage(0);
		return 0;
	}
	return DefWindowProc(hWnd, msg, wParam, lParam);
}
