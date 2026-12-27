// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;
struct ROOM
{
    void* p00;                              // 0x00
    char _unk0x08[0xA8];
    UNIT* pB0;                              // 0xB0
};

void sub_000000014090CC40(void*);   // 0x000000014090CC40
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014090F780(void*, void*);   // 0x000000014090F780
void sub_000000014090F810(void*, void*);   // 0x000000014090F810
int sub_00000001409F43A0(void*);   // 0x00000001409F43A0
// iblis: differs the result is used here
void sub_00000001409F43D0(void*, int);   // 0x00000001409F43D0
void sub_00000001409F4430(UNIT*, int);   // 0x00000001409F4430
void sub_0000000140A37ED0(void*);   // 0x0000000140A37ED0
void sub_0000000140A81CA0(void*);   // 0x0000000140A81CA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x000000014090E3E0
void sub_000000014090E3E0(ROOM* pArg1)
{
    UNIT* pLocal1 = pArg1->pB0;
    while (pLocal1)
    {
        if (!sub_00000001409F43A0(pLocal1))
            sub_00000001409F4430(pLocal1, 1);
        sub_00000001409F43D0(pLocal1, 1);
        sub_0000000140A81CA0(pLocal1);
        pLocal1 = pArg1->pB0;
    }
    sub_0000000140A37ED0(pArg1);
    sub_000000014090CC40(pArg1);
    void* pLocal2 = sub_0000000141A00380();
    void* pLocal3 = pArg1->p00;
    sub_000000014090F810(pLocal2, pLocal3);
    void* pLocal4 = sub_0000000141A00380();
    sub_000000014090F780(pLocal4, pArg1);
}
