
#include "Discord.h"
#include <chrono>
static int64_t eptime = std::chrono::duration_cast<std::chrono::seconds>(std::chrono::system_clock::now().time_since_epoch()).count();

void Discord::Initialize()
{
    DiscordEventHandlers Handle;
    memset(&Handle, 0, sizeof(Handle));
    Discord_Initialize("1346013169092657224", &Handle, 1, NULL);
}



void Discord::safeexit()
{
    DiscordRichPresence discordPresence;
    memset(&discordPresence, 0, sizeof(discordPresence));
    discordPresence.startTimestamp = eptime;


    discordPresence.details = "Version: 3.7";
    discordPresence.state = " SAFE EXIT DONE";

    discordPresence.largeImageText = "Enjoy";
    discordPresence.largeImageKey = "https://share.creavite.co/67d9926589908441e55259eb.gif";
    discordPresence.smallImageText = "Hehe";
    discordPresence.smallImageKey = "https://media.giphy.com/media/v1.Y2lkPTc5MGI3NjExZnczM2F3MDNrODZrYWMzZHphbjNxZ2hqMDdoM3dmbG14dmFuNHNmbCZlcD12MV9pbnRlcm5hbF9naWZfYnlfaWQmY3Q9cw/ICENHgoUzcM6JIkhx1/giphy.gif";


    Discord_UpdatePresence(&discordPresence);
}

void Discord::Global()
{
    DiscordRichPresence discordPresence;
    memset(&discordPresence, 0, sizeof(discordPresence));
    discordPresence.startTimestamp = eptime;


    discordPresence.details = "Playing To (PUBG GLOBAL) ";
    discordPresence.state = "Version: VIP 3.7";

    discordPresence.largeImageText = "Enjoy";
    discordPresence.largeImageKey = "https://share.creavite.co/67d9926589908441e55259eb.gif";
    discordPresence.smallImageText = "Hehe";
    discordPresence.smallImageKey = "https://media.giphy.com/media/v1.Y2lkPTc5MGI3NjExZnczM2F3MDNrODZrYWMzZHphbjNxZ2hqMDdoM3dmbG14dmFuNHNmbCZlcD12MV9pbnRlcm5hbF9naWZfYnlfaWQmY3Q9cw/ICENHgoUzcM6JIkhx1/giphy.gif";
    Discord_UpdatePresence(&discordPresence);
}

void Discord::TW()
{
    DiscordRichPresence discordPresence;
    memset(&discordPresence, 0, sizeof(discordPresence));
    discordPresence.startTimestamp = eptime;




    discordPresence.details = "Playing To (PUBG TAIWAN) ";
    discordPresence.state = "Version: VIP 3.7";

    discordPresence.largeImageText = "Enjoy";
    discordPresence.largeImageKey = "https://share.creavite.co/67d9926589908441e55259eb.gif";
    discordPresence.smallImageText = "Hehe";
    discordPresence.smallImageKey = "https://media.giphy.com/media/v1.Y2lkPTc5MGI3NjExZnczM2F3MDNrODZrYWMzZHphbjNxZ2hqMDdoM3dmbG14dmFuNHNmbCZlcD12MV9pbnRlcm5hbF9naWZfYnlfaWQmY3Q9cw/ICENHgoUzcM6JIkhx1/giphy.gif";
    Discord_UpdatePresence(&discordPresence);
}






void Discord::GAMELOOPEX()
{
    DiscordRichPresence discordPresence;
    memset(&discordPresence, 0, sizeof(discordPresence));
    discordPresence.startTimestamp = eptime;



    discordPresence.details = "Starting Gameloop Ex ";
    discordPresence.state = "Version: VIP 3.7";

    discordPresence.largeImageText = "Enjoy";
    discordPresence.largeImageKey = "https://share.creavite.co/67d9926589908441e55259eb.gif";
    discordPresence.smallImageText = "Hehe";
    discordPresence.smallImageKey = "https://media.giphy.com/media/v1.Y2lkPTc5MGI3NjExZnczM2F3MDNrODZrYWMzZHphbjNxZ2hqMDdoM3dmbG14dmFuNHNmbCZlcD12MV9pbnRlcm5hbF9naWZfYnlfaWQmY3Q9cw/ICENHgoUzcM6JIkhx1/giphy.gif";
    Discord_UpdatePresence(&discordPresence);
}


void Discord::GAMELOOPEn()
{
    DiscordRichPresence discordPresence;
    memset(&discordPresence, 0, sizeof(discordPresence));
    discordPresence.startTimestamp = eptime;




    discordPresence.details = " Starting Gameloop En ";
    discordPresence.state = "Version: VIP 3.7";

    discordPresence.largeImageText = "Enjoy";
    discordPresence.largeImageKey = "https://share.creavite.co/67d9926589908441e55259eb.gif";
    discordPresence.smallImageText = "Hehe";
    discordPresence.smallImageKey = "https://media.giphy.com/media/v1.Y2lkPTc5MGI3NjExZnczM2F3MDNrODZrYWMzZHphbjNxZ2hqMDdoM3dmbG14dmFuNHNmbCZlcD12MV9pbnRlcm5hbF9naWZfYnlfaWQmY3Q9cw/ICENHgoUzcM6JIkhx1/giphy.gif";
    Discord_UpdatePresence(&discordPresence);
}


void Discord::Update1()
{
    DiscordRichPresence discordPresence;
    memset(&discordPresence, 0, sizeof(discordPresence));
    discordPresence.startTimestamp = eptime;






    discordPresence.details = "Safest Bypass Ever";
    discordPresence.state = "Version : MEGA VIP 3.7";
    discordPresence.largeImageText = "Enjoy";
    discordPresence.largeImageKey = "https://share.creavite.co/67d9926589908441e55259eb.gif";
    discordPresence.smallImageText = "Hehe";
    discordPresence.smallImageKey = "https://media.giphy.com/media/v1.Y2lkPTc5MGI3NjExZnczM2F3MDNrODZrYWMzZHphbjNxZ2hqMDdoM3dmbG14dmFuNHNmbCZlcD12MV9pbnRlcm5hbF9naWZfYnlfaWQmY3Q9cw/ICENHgoUzcM6JIkhx1/giphy.gif";
    Discord_UpdatePresence(&discordPresence);
}




void Discord::VNG()
{
    DiscordRichPresence discordPresence;
    memset(&discordPresence, 0, sizeof(discordPresence));
    discordPresence.startTimestamp = eptime;






    discordPresence.details = "Playing To (PUBG VNG) ";
    discordPresence.state = "Version: VIP 3.7";

    discordPresence.largeImageText = "Enjoy";
    discordPresence.largeImageKey = "https://share.creavite.co/67d9926589908441e55259eb.gif";
    discordPresence.smallImageText = "Hehe";
    discordPresence.smallImageKey = "https://media.giphy.com/media/v1.Y2lkPTc5MGI3NjExZnczM2F3MDNrODZrYWMzZHphbjNxZ2hqMDdoM3dmbG14dmFuNHNmbCZlcD12MV9pbnRlcm5hbF9naWZfYnlfaWQmY3Q9cw/ICENHgoUzcM6JIkhx1/giphy.gif";
    Discord_UpdatePresence(&discordPresence);
}
void Discord::Korea()
{
    DiscordRichPresence discordPresence;
    memset(&discordPresence, 0, sizeof(discordPresence));
    discordPresence.startTimestamp = eptime;




    discordPresence.details = "Playing To (PUBG Korean) ";
    discordPresence.state = "Version: VIP 3.7";

    discordPresence.largeImageText = "Enjoy";
    discordPresence.largeImageKey = "https://share.creavite.co/67d9926589908441e55259eb.gif";
    discordPresence.smallImageText = "Hehe";
    discordPresence.smallImageKey = "https://media.giphy.com/media/v1.Y2lkPTc5MGI3NjExZnczM2F3MDNrODZrYWMzZHphbjNxZ2hqMDdoM3dmbG14dmFuNHNmbCZlcD12MV9pbnRlcm5hbF9naWZfYnlfaWQmY3Q9cw/ICENHgoUzcM6JIkhx1/giphy.gif";
    Discord_UpdatePresence(&discordPresence);
}