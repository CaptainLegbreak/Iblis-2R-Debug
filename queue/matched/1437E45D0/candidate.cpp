// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437E45D0;
struct Object_1437E45D0_1;
struct Object_1437E45D0_2;
struct Object_1437E45D0_2
{
    char _unk0x00[0x210];
};
struct Object_1437E45D0_1
{
    void* _unk0x00[2];
};
struct Object_1437E45D0
{
    char _unk0x00[0x8];
};

int sub_00000001437E4080(int);   // 0x00000001437E4080
void* sub_00000001437E5E80(void*, void*);   // 0x00000001437E5E80
void* sub_00000001437E6050(void*, void*);   // 0x00000001437E6050
void sub_00000001437E64E0(void*);   // 0x00000001437E64E0
extern "C" __declspec(dllimport) int GetLastError();
extern "C" __declspec(dllimport) int MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) int RegDeleteKeyExW(void*, void*, int, int);
extern "C" __declspec(dllimport) int RegOpenKeyExW(void*, int, int, int, void*);

// 0x00000001437E45D0
int sub_00000001437E45D0(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_00000001437E4080(nArg3);
    void* pLocal2;
    int nLocal3 = RegOpenKeyExW(pArg1, 0, 0, nLocal1 | 0x30019, &pLocal2);
    if (nLocal3 != 0)
        return nLocal3;
    Object_1437E45D0 tLocal4;
    Object_1437E45D0_1 tLocal5;
    sub_00000001437E5E80(&tLocal5, sub_00000001437E6050(&tLocal4, &pLocal2));
    Object_1437E45D0_2 tLocal6;
    if (!MultiByteToWideChar(0xFDE9, 0, pArg2, -1, &tLocal6, 260))
    {
        int nLocal7 = GetLastError();
        sub_00000001437E64E0(&tLocal5);
        return nLocal7;
    }
    int nLocal8 = RegDeleteKeyExW(pLocal2, &tLocal6, nLocal1, 0);
    sub_00000001437E64E0(&tLocal5);
    return nLocal8;
}
