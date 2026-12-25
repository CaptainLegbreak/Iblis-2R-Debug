// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415A2370;
struct Object_1415A3BB0;
struct Object_1415A2370
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                      // 0x38
};

void* sub_00000001415A0D80(void*, int);   // 0x00000001415A0D80
int sub_00000001415A2EB0(void*);   // 0x00000001415A2EB0
void sub_00000001415A31F0(void*);   // 0x00000001415A31F0
int sub_00000001415A3BB0(Object_1415A3BB0*);   // 0x00000001415A3BB0
extern "C" __declspec(dllimport) void UnregisterClassW(int, void*);

// 0x00000001415A2370
int sub_00000001415A2370(void* pArg1, void* pArg2)
{
    if (!pArg1)
        return 0x80070057;
    if (((Object_1415A2370*)pArg1)->n00 == 0)
        return 0;
    if ((unsigned long long)((Object_1415A2370*)pArg1)->n00 != 72)
        return 0x80070057;
    for (int nLocal1 = 0; nLocal1 < sub_00000001415A2EB0(&((Object_1415A2370*)pArg1)->n38); ++nLocal1)
    {
        void* pLocal2 = &((Object_1415A2370*)pArg1)->n38;
        UnregisterClassW(*(unsigned short*)sub_00000001415A0D80(pLocal2, nLocal1), pArg2);
    }
    sub_00000001415A31F0(&((Object_1415A2370*)pArg1)->n38);
    sub_00000001415A3BB0((Object_1415A3BB0*)(&((Object_1415A2370*)pArg1)->n08));
    ((Object_1415A2370*)pArg1)->n00 = 0;
    return 0;
}
