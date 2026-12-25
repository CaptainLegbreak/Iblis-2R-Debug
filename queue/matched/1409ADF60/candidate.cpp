// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409ADF60;
struct Object_1409ADF60
{
    char _unk0x00[0x28];
    unsigned short an28[1];                 // 0x28
    char _unk0x2A[0x4E];
    unsigned char n78;                      // 0x78
};

void sub_00000001409AD9E0(void*, unsigned char);   // 0x00000001409AD9E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409ADF60
void sub_00000001409ADF60(void* pArg1)
{
    (void)(((Object_1409ADF60*)pArg1)->n78 >= 0 || (_wassert((wchar_t const*)L"ptRoom->bZoneCurr >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp", 353), 0));
    if (((Object_1409ADF60*)pArg1)->n78 < 4 && ((Object_1409ADF60*)pArg1)->an28[(unsigned long long)(unsigned int)((Object_1409ADF60*)pArg1)->n78])
        return;
    unsigned char nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        if (((Object_1409ADF60*)pArg1)->an28[(unsigned long long)(unsigned int)nLocal1])
            break;
    }
    sub_00000001409AD9E0(pArg1, nLocal1);
    ((Object_1409ADF60*)pArg1)->n78 = nLocal1;
}
