// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DCB4D0;
struct Object_143DCB4D0_1;
struct Object_143DCB4D0_2;
struct Object_143DCB4D0_2
{
    char _unk0x00[0x28];
};
struct Object_143DCB4D0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143DCB4D0
{
    char _unk0x00[0x18];
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000143C98020(void*);   // 0x0000000143C98020
void* sub_0000000143C98D40(void*, void*, void*);   // 0x0000000143C98D40
void sub_0000000143C9A1B0(void*);   // 0x0000000143C9A1B0
void* sub_0000000143C9A4A0(void*, void*);   // 0x0000000143C9A4A0
void* sub_0000000143DCB7F0(void*, int);   // 0x0000000143DCB7F0
void* sub_0000000143DCC330(void*, unsigned char);   // 0x0000000143DCC330
void sub_00000001448303D0(void*, void*, void*, void*);   // 0x00000001448303D0

// 0x0000000143DCB4D0
void sub_0000000143DCB4D0(void* pArg1, void* pArg2)
{
    Object_143DCB4D0 tLocal1;
    unsigned char nLocal2;
    sub_0000000143C98D40(&tLocal1, (void*)11, sub_0000000143C98020(&nLocal2));
    sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal1, nullptr), 3);
    sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal1, (void*)1), 4);
    sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal1, (void*)2), 7);
    sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal1, (void*)3), 8);
    sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal1, (void*)4), 9);
    sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal1, (void*)5), 10);
    sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal1, (void*)6), 11);
    sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal1, (void*)7), 12);
    sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal1, (void*)8), 13);
    sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal1, (void*)9), 5);
    sub_0000000143DCB7F0(sub_0000000143C9A4A0(&tLocal1, (void*)10), 6);
    Object_143DCB4D0_1 tLocal3 = {};
    Object_143DCB4D0_2 tLocal4;
    sub_0000000143DCC330(&tLocal4, tLocal3.n00);
    sub_00000001448303D0(pArg1, pArg2, &tLocal1, &tLocal4);
    sub_0000000140C8B890(&tLocal4);
    sub_0000000143C9A1B0(&tLocal1);
}
