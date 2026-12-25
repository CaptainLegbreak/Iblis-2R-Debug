// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC4720;
struct Object_144AC4B40;
struct Object_144AC4B40
{
    void* _unk0x00[2];
};
struct Object_144AC4720
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x68];
    unsigned char n78;                      // 0x78
    char _unk0x79[0xD7];
    unsigned char n150;                     // 0x150
};

extern char g_0000000149083EC8[];   // 0x0000000149083EC8
void* sub_000000014037A720(void*, void*, void*);   // 0x000000014037A720
void* sub_0000000140E95480(void*, void*);   // 0x0000000140E95480
bool sub_00000001448B9650(void*);   // 0x00000001448B9650
void sub_00000001448BA350(void*, int, int);   // 0x00000001448BA350
void* sub_0000000144998BF0(void*, void*, void*);   // 0x0000000144998BF0
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
int sub_0000000144AC4720(Object_144AC4720*);   // 0x0000000144AC4720
bool sub_0000000144ACBD70(void*, void*);   // 0x0000000144ACBD70

// 0x0000000144AC4B40
void sub_0000000144AC4B40(Object_144AC4720* pArg1, void* pArg2)
{
    if (!sub_00000001448B9650(&pArg1->n150))
        return;
    if (pArg1->n0C != 1)
        return;
    void* pLocal1;
    sub_0000000144998BF0(&pLocal1, g_0000000149083EC8, nullptr);
    Object_144AC4B40 tLocal2;
    void* pLocal3;
    if (sub_0000000144ACBD70(sub_0000000140E95480(&tLocal2, sub_000000014037A720(&pLocal3, pArg2, &pArg1->n78)), &pLocal1))
    {
        void* pLocal4 = &pArg1->n150;
        int nLocal5 = sub_0000000144AC4720(pArg1);
        int nLocal6 = sub_0000000144AC1EB0(pArg1);
        sub_00000001448BA350(pLocal4, nLocal6, nLocal5);
    }
}
