// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145358B80;
struct Object_145358B80_1;
struct Object_145358B80_2;
struct Object_145359800_Arg2;
struct Object_145359800_Arg2
{
    char _unk0x00[0x10];
};
struct Object_145358B80_2
{
    char _unk0x00[0x28];
};
struct Object_145358B80_1
{
    void* _unk0x00[2];
};
struct Object_145358B80
{
    void* _unk0x00[3];
};

void* sub_0000000145359800(void*, Object_145359800_Arg2);   // 0x0000000145359800
void* sub_000000014535A980(void*, void*, void*);   // 0x000000014535A980
void* sub_000000014535B090(void*, void*);   // 0x000000014535B090
void* sub_000000014535B0F0(void*);   // 0x000000014535B0F0
void* sub_000000014535B380(void*, void*);   // 0x000000014535B380
void sub_000000014535B510(void*);   // 0x000000014535B510
void sub_000000014535B660(void*);   // 0x000000014535B660
void sub_000000014535D0E0(void*);   // 0x000000014535D0E0
unsigned char sub_0000000145361DA0(long long, void*);   // 0x0000000145361DA0

// 0x0000000145358B80
void* sub_0000000145358B80(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_000000014535B380(&pLocal1, pArg3);
    Object_145358B80 tLocal2;
    sub_000000014535B0F0(&tLocal2);
    Object_145358B80_1 tLocal3;
    sub_000000014535A980(&tLocal3, &pLocal1, &tLocal2);
    Object_145358B80_2 tLocal4;
    sub_0000000145359800(&tLocal4, *(Object_145359800_Arg2*)(&tLocal3));
    bool bLocal5 = !sub_0000000145361DA0((long long)pArg2, &tLocal4);
    sub_000000014535B510(&tLocal4);
    if (bLocal5)
        sub_000000014535D0E0(&tLocal2);
    sub_000000014535B090(pArg1, &tLocal2);
    sub_000000014535B660(&tLocal2);
    return pArg1;
}
