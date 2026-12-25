// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143CF7CC0;
struct Object_143CF7CC0_1;
struct Object_143CF7CC0_1
{
    char _unk0x00[0xF074];
    short nF074;                            // 0xF074
    short nF076;                            // 0xF076
    int nF078;                              // 0xF078
    char _unk0xF07C[0xC];
    short nF088;                            // 0xF088
};
struct Object_143CF7CC0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x1C];
    int n28;                                // 0x28
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000143C5C820(void*, void*);   // 0x0000000143C5C820

// 0x0000000143CF7CC0
void sub_0000000143CF7CC0(Object_143CF7CC0_1** pArg1, Object_143CF7CC0* pArg2)
{
    Buffer tLocal1;
    InlineString16(&tLocal1);
    bool bLocal2 = sub_0000000143C5C820(pArg2, &tLocal1);
    if (pArg2->n08 == 1)
    {
        bool bLocal3 = pArg2->n28 == 12;
        if (!bLocal3 && bLocal2)
        {
            (*pArg1)->nF078 = 2;
            (*pArg1)->nF074 = 0;
            (*pArg1)->nF076 = (*pArg1)->nF088;
        }
        else
            (*pArg1)->nF078 = 4;
    }
    else if (pArg2->n08 == 4 || pArg2->n08 == 3)
        (*pArg1)->nF078 = 3;
    else
        (*pArg1)->nF078 = 4;
    (void)((*pArg1)->nF078 != 0 && (*pArg1)->nF078 != 1 || (_wassert((wchar_t const*)L"m_reconnectAuthState.authenticationSuccess != ReconnectAuthState::AuthResponseStatus::None && m_reconnectAuthState.authenticationSuccess != ReconnectAuthState::AuthResponseStatus::Pending", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 490), 0));
    FreeBuffer(tLocal1);
}
