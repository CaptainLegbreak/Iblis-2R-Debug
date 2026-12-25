// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434EF3A0;
struct Object_1434EF3A0
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};

int sub_00000001434F19F0(void*);   // 0x00000001434F19F0
int sub_00000001434F5640(void*, void*, int, void*, void*, void*, void*, int);   // 0x00000001434F5640
void* sub_00000001434FAF70(void*, void*);   // 0x00000001434FAF70
void sub_00000001434FB9A0(void*);   // 0x00000001434FB9A0
bool sub_00000001434FBC00(void**, void*);   // 0x00000001434FBC00
void* sub_000000014350A390(void*, void*);   // 0x000000014350A390

// 0x00000001434EF3A0
int sub_00000001434EF3A0(void* pArg1, void* pArg2)
{
    Object_1434EF3A0* pLocal1;
    void* pLocal2;
    int nLocal3 = sub_00000001434F5640(nullptr, pArg1, 0, &pLocal2, nullptr, &pLocal1, nullptr, 0);
    int nLocal4 = 1;
    if (pLocal2)
        sub_00000001434F19F0(pLocal2);
    if (nLocal3 == 0 || nLocal3 == 3)
        nLocal4 = 0;
    else
    {
        void* pLocal5 = pLocal2;
        void* pLocal6;
        sub_00000001434FAF70(&pLocal6, pLocal5);
        if (sub_00000001434FBC00(&pLocal6, nullptr))
            sub_000000014350A390(&pLocal1->n24, pArg2);
        sub_00000001434FB9A0(&pLocal6);
    }
    return nLocal4;
}
