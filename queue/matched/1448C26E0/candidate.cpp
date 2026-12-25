// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C1AE0;
struct Object_1448C26E0;
struct Object_1448C26E0_1;
struct Object_144A159B0_2;
struct Object_1448C26E0_1
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_1448C26E0
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};
struct Object_1448C1AE0
{
    char _unk0x00[0x540];
    unsigned char n540;                     // 0x540
};

void sub_0000000143D6C6D0(void*);   // 0x0000000143D6C6D0
bool sub_0000000143D6D000(void*);   // 0x0000000143D6D000
void* sub_0000000143D6D0D0(void*);   // 0x0000000143D6D0D0
void* sub_0000000143D7B570(void*);   // 0x0000000143D7B570
void* sub_00000001448C1AE0(Object_1448C1AE0*, void*, void*);   // 0x00000001448C1AE0
void* sub_0000000144905EF0(void*, void*);   // 0x0000000144905EF0
void sub_000000014490C160(void*);   // 0x000000014490C160
void* sub_000000014490DD80(void*);   // 0x000000014490DD80
void sub_00000001449163D0(void*, void*, void*);   // 0x00000001449163D0
void* sub_000000014492F780(void*);   // 0x000000014492F780
void* sub_0000000144931680(void*);   // 0x0000000144931680
void* sub_0000000144938BC0(void*, void*);   // 0x0000000144938BC0
void* sub_0000000144944ED0(void*);   // 0x0000000144944ED0
void* sub_0000000144944F30(void*);   // 0x0000000144944F30
void* sub_0000000144A159B0(Object_144A159B0_2*, void*, void*);   // 0x0000000144A159B0

// 0x00000001448C26E0
void sub_00000001448C26E0(Object_1448C1AE0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_00000001448C1AE0(pArg1, &pLocal1, sub_000000014492F780(pArg2));
    if (!sub_0000000143D6D000(&pLocal1))
    {
        sub_0000000143D6C6D0(&pLocal1);
        return;
    }
    void* pLocal2;
    sub_0000000144905EF0(&pLocal2, sub_000000014490DD80(&pLocal1));
    Object_144A159B0_2* pLocal3 = (Object_144A159B0_2*)sub_0000000143D6D0D0(&pLocal1);
    void* pLocal4 = sub_0000000143D7B570(sub_0000000144944ED0(pArg2));
    void* pLocal5 = sub_0000000143D7B570(sub_0000000144944F30(pArg2));
    void* pLocal6 = sub_0000000144A159B0(pLocal3, pLocal5, pLocal4);
    if (pLocal6 != sub_0000000144931680(&((Object_1448C26E0*)sub_0000000143D6D0D0(&pLocal1))->nF8))
    {
        void* pLocal7 = &((Object_1448C26E0_1*)sub_0000000143D6D0D0(&pLocal1))->nF8;
        sub_0000000144938BC0(pLocal7, pLocal6);
    }
    void* pLocal8 = &pArg1->n540;
    sub_00000001449163D0(pLocal8, sub_000000014492F780(pArg2), pArg2);
    sub_000000014490C160(&pLocal2);
    sub_0000000143D6C6D0(&pLocal1);
}
