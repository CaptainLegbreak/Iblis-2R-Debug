// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DE4D0;
struct Object_14341B3D0;
struct Object_14341EAE0;
struct Object_14341EBA0;
struct Object_14341B3D0
{
    char _unk0x00[0x48];
    Object_14341EBA0* p48;                  // 0x48
};
struct Object_1433DE4D0
{
    char _unk0x00[0x40];
};
struct Object_14341EBA0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(int, int, void*);
};

void* sub_00000001433D9FE0(Object_1433DE4D0*, unsigned short*, int, int);   // 0x00000001433D9FE0
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
int sub_00000001434064F0(void*, int, int, void*);   // 0x00000001434064F0
char sub_0000000143417290(int);   // 0x0000000143417290
int sub_0000000143419000(void*, void*);   // 0x0000000143419000
void sub_000000014341AE90(void*, void*, char);   // 0x000000014341AE90
int sub_000000014341EAE0(Object_14341EAE0*, int);   // 0x000000014341EAE0
unsigned short sub_000000014341EB20(void*, int);   // 0x000000014341EB20
int sub_000000014341EBA0(Object_14341EBA0*);   // 0x000000014341EBA0

// 0x000000014341B3D0
int sub_000000014341B3D0(Object_14341B3D0* pArg1, long long nArg2, long long nArg3, void* pArg4, int nArg5, int* pArg6)
{
    Object_14341EBA0* pLocal1 = pArg1->p48;
    int nLocal2 = sub_000000014341EBA0(pLocal1);
    if (sub_0000000143417290(*pArg6))
        return 0;
    if (nArg5 < 0 || !pArg4 && nArg5 > 0)
        *pArg6 = 1;
    if (nArg2 > nArg3)
    {
        *pArg6 = 8;
        return 0;
    }
    int nLocal3 = sub_0000000143419000(&nArg2, (void*)(long long)nLocal2);
    int nLocal4 = sub_0000000143419000(&nArg3, (void*)(long long)nLocal2);
    if (nLocal3 < nLocal2 && (sub_000000014341EB20(pLocal1, nLocal3) & 0xFFFFFC00) == 0xDC00 && (unsigned int)(sub_000000014341EAE0((Object_14341EAE0*)pLocal1, nLocal3) - 0x10000) <= 0xFFFFF)
        --nLocal3;
    if (nLocal4 < nLocal2 && (sub_000000014341EB20(pLocal1, nLocal4) & 0xFFFFFC00) == 0xDC00 && (unsigned int)(sub_000000014341EAE0((Object_14341EAE0*)pLocal1, nLocal4) - 0x10000) <= 0xFFFFF)
        --nLocal4;
    nLocal2 = nLocal4 - nLocal3;
    if (nLocal2 > nArg5)
        nLocal4 = nLocal3 + nArg5;
    Object_1433DE4D0 tLocal5;
    sub_00000001433D9FE0(&tLocal5, (unsigned short*)pArg4, 0, nArg5);
    pLocal1->Slot2(nLocal3, nLocal4, &tLocal5);
    sub_000000014341AE90(pArg1, (void*)(long long)nLocal4, 1);
    int nLocal6 = sub_00000001434064F0(pArg4, nArg5, nLocal2, pArg6);
    sub_00000001433DA3A0(&tLocal5);
    return nLocal6;
}
