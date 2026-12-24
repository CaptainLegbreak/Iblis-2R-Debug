// 0x00000001405E74B0  Source/D2Client/Game/TargetingController.cpp
// iblis: std:c++17
// D2R-only (controller targeting): resets the controller's two blz::array<ControllerTarget12, 12> candidate lists
// (at +0xC20 and +0xCB0): every slot gets id -1, value 0 and distance -1.0f, each through the array's bounds-checked
// operator[] (array.h line 155, inlined here; out of line at 0x14018A450).

using Size = unsigned long long;

struct D2DetailedAssertSite
{
    const char* szFile;
    int nLine;
    const char* szExpression;
    const char* szTitle;
    const char* szDetails;
};

bool D2_ReportSizeComparison(D2DetailedAssertSite* pSite, const Size* pValue, const Size* pSize);

struct ControllerTarget12
{
    int nId;                                         // +0x00
    int nValue;                                      // +0x04
    float fDistance;                                 // +0x08
};

struct ControllerTarget12Array
{
    ControllerTarget12 aElements[12];

    ControllerTarget12& operator[](Size n);   // 0x00000001405EE2F0
};

struct TargetingController
{
    char _unk0x00[0xC20];
    ControllerTarget12Array tTargets;                // +0xC20
    ControllerTarget12Array tPendingTargets;         // +0xCB0
};

// 0x00000001405E74B0
void sub_00000001405E74B0_ResetTargets(TargetingController* pController)
{
    for (int n = 0; n < 12; ++n)
    {
        pController->tTargets[n].nId = -1;
        pController->tTargets[n].nValue = 0;
        pController->tTargets[n].fDistance = -1.0f;
    }

    for (int n = 0; n < 12; ++n)
    {
        pController->tPendingTargets[n].nId = -1;
        pController->tPendingTargets[n].nValue = 0;
        pController->tPendingTargets[n].fDistance = -1.0f;
    }
}
