// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436EEDA0;
struct Object_1436EEDA0_1;
struct Object_1436EEDA0_1
{
    void* _unk0x00[2];
};
struct Object_1436EEDA0
{
    char _unk0x00[0xBB];
    unsigned char nBB;                      // 0xBB
};

void* sub_0000000140340ED0(void*);   // 0x0000000140340ED0
void* sub_0000000140442DE0(void*, int, int);   // 0x0000000140442DE0
int sub_0000000141024B70(void*);   // 0x0000000141024B70
int sub_0000000141025410(void*);   // 0x0000000141025410
void* sub_00000001436ED5D0(void*, void*);   // 0x00000001436ED5D0
void sub_00000001436EE3A0(void*);   // 0x00000001436EE3A0
void sub_00000001436EE810(void*, void*);   // 0x00000001436EE810
void* sub_00000001436F34F0(void*);   // 0x00000001436F34F0
extern "C" __declspec(dllimport) int GetWindowLongW(void*, int);
extern "C" __declspec(dllimport) void SetWindowLongW(void*, int, int);
extern "C" __declspec(dllimport) void SetWindowPos(void*, int, int, int, int, int, int);

// 0x00000001436EEDA0
void sub_00000001436EEDA0(void* pArg1, unsigned char nArg2)
{
    Object_1436EEDA0* pLocal1 = (Object_1436EEDA0*)sub_00000001436F34F0(pArg1);
    sub_00000001436EE3A0(pArg1);
    void* pLocal2 = sub_0000000140340ED0(pArg1);
    int nLocal3 = GetWindowLongW(pLocal2, -16);
    Object_1436EEDA0_1 tLocal4;
    sub_00000001436ED5D0(pArg1, &tLocal4);
    if (nArg2)
        nLocal3 |= 0x40000;
    else
        nLocal3 &= -262145;
    pLocal1->nBB = 1;
    SetWindowLongW(pLocal2, -16, nLocal3);
    pLocal1->nBB = 0;
    SetWindowPos(pLocal2, 0, 0, 0, 0, 0, 567);
    void* pLocal5;
    void* pLocal6 = &pLocal5;
    int nLocal7 = sub_0000000141025410(&tLocal4);
    int nLocal8 = sub_0000000141024B70(&tLocal4);
    sub_00000001436EE810(pArg1, *(void**)sub_0000000140442DE0(pLocal6, nLocal7, nLocal8));
}
