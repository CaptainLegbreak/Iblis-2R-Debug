// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140859410;
struct Object_140859410_1;
struct Object_140859410_1
{
    char _unk0x00[0x18];
};
struct Object_140859410
{
    char _unk0x00[0x100];
};

int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x0000000140859410
void sub_0000000140859410(void* pArg1, unsigned short nArg2, int nArg3)
{
    if (nArg2 != 0x1506)
    {
        Object_140859410 tLocal1;
        sub_0000000140381040(&tLocal1, sub_0000000140F44550(nArg2), nArg3);
        sub_000000014040D240(pArg1, &tLocal1);
        Object_140859410_1 tLocal2;
        Object_140859410_1* pLocal3 = &tLocal2;
        sub_000000014040D240(pArg1, sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"newline")));
    }
}
