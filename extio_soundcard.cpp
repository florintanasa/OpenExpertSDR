#include <cstring>

#ifdef _WIN32
#define EXTIO_API extern "C" __declspec(dllexport)
#else
#define EXTIO_API extern "C" __attribute__((visibility("default")))
#endif

static long g_lo_freq = 7020000;
static long g_tune_freq = 7020000;
static char g_mode = 'L';
static void (*g_callback)(int, int, float, void *) = nullptr;

EXTIO_API bool InitHW(char *name, char *model, int &type) {
    std::strcpy(name, "SoundCard / IQ Player");
    std::strcpy(model, "Generic IQ");
    type = 4;
    return true;
}

EXTIO_API bool OpenHW() { return true; }
EXTIO_API void CloseHW() {}

EXTIO_API int StartHW(long freq) {
    g_lo_freq = freq;
    return 0;
}

EXTIO_API void StopHW() {}

EXTIO_API int SetHWLO(long LOfreq) {
    g_lo_freq = LOfreq;
    return 0;
}

EXTIO_API int GetStatus() { return 0; }

EXTIO_API void SetCallback(void (*Callback)(int, int, float, void *)) {
    g_callback = Callback;
}

EXTIO_API long GetHWLO() { return g_lo_freq; }
EXTIO_API void TuneChanged(long freq) { g_tune_freq = freq; }
EXTIO_API void IFLimitsChanged(long, long) {}
EXTIO_API long GetTune() { return g_tune_freq; }
EXTIO_API char GetMode() { return g_mode; }
EXTIO_API void ModeChanged(char mode) { g_mode = mode; }
EXTIO_API long GetHWSR() { return 48000; }
EXTIO_API void ShowGUI() {}
EXTIO_API void HideGUI() {}
EXTIO_API void RawDataReady(long, int *, int *, int) {}
EXTIO_API void GetFilters(int &, int &, int &) {}
EXTIO_API void EnableLineMic(int) {}
EXTIO_API void EnablePA(int) {}
EXTIO_API void SetKeyerRatio(float) {}
EXTIO_API void SetKeyerMode(int) {}
EXTIO_API void SetWpm(int) {}
EXTIO_API int SetModeRxTx(int) { return 0; }
EXTIO_API int ActivateTx(int, int) { return 0; }
EXTIO_API void VersionInfo(const char *, int, int) {}
EXTIO_API void SetPreamp(int) {}
