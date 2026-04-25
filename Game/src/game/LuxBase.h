#ifndef LUX_BASE_H
#define LUX_BASE_H

namespace hpl {
    class cSDLFontData;
    class cConfigFile;
}

class cLuxBase {
public:
    char pad_0000[8]; //0x0000
    hpl::cConfigFile *mpUserConfig; //0x0008
    hpl::cConfigFile *mpUserKeyConfig; //0x0010
    hpl::cConfigFile *mpMainConfig; //0x0018
    hpl::cConfigFile *mpUserStatsConfig; //0x0020
    char pad_0028[32]; //0x0028
    class cGuiSet *mpGameDebugSet; //0x0048
    class cGuiSet *mpGameHudSet; //0x0050
    char pad_0058[80]; //0x0058
    hpl::cSDLFontData *default_small_font; //0x00A8
    hpl::cSDLFontData *default_medium_outline_font; //0x00B0
    hpl::cSDLFontData *noto_sans_28_font; //0x00B8
    class N000003FD *unknown_1; //0x00C0
    class cLuxInputHandler *mpInputHandler; //0x00C8
    class cLuxHelpFuncs *mpHelpFuncs; //0x00D0
    class cLuxMapHelper *mpMapHelper; //0x00D8
    class cLuxDebugHandler *mpDebugHandler; //0x00E0
    class cLuxEffectHandler *mpEffectHandler; //0x00E8
    class cLuxMusicHandler *mpMusicHandler; //0x00F0
    class cLuxSoundscapeHandler *mpSoundscapeHandler; //0x00F8
    class cLuxGuiHandler *mpGuiHandler; //0x0100
    class cLuxAchievmentHandler_Steam *mpAchievmentHandler; //0x0108
    class iLuxRichPresenceHandler *mpRichPresenceHandler; //0x0110
    class iLuxHeroStatsHandler *mpHeroStatsHandler; //0x0118
    class iLuxUsersHandler *mpUsersHandler; //0x0120
    class cLuxVoiceHandler *mpVoiceHandler; //0x0128
    class cLuxDialogHandler *mpDialogHandler; //0x0130
    class cLuxEventDatabaseHandler *mpEventDatabaseHandler; //0x0138
    class cLuxSaveHandler *mpSaveHandler; //0x0140
    class cLuxCritterHandler *mpCritterHandler; //0x0148
    class cLuxLoadHandler *mpLoadHandler; //0x0150
    class cLuxVerletAnimationHandler *mpVerletAnimationHandler; //0x0158
    class cLuxSoundOcclusionHandler *mpSoundOcclusionHandler; //0x0160
    class cLuxModHandler *mpModHandler; //0x0168
    class cLuxPlayer *mpPlayer; //0x0170
    class cLuxMapHandler *mpMapHandler; //0x0178
    class cLuxPathNodeGenRayResultCallback *raycast_shit; //0x0180
    char *msGameName; //0x0188
    char pad_0190[88]; //0x0190
    wchar_t *msProfileName; //0x01E8
    char pad_01F0[1568]; //0x01F0
}; //Size: 0x0810


#endif // LUX_BASE_H
