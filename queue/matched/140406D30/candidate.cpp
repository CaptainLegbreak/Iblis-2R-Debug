// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140406D30;
struct Object_140406D30_1;
struct Object_140406D30_1
{
    char _unk0x00[0x400];
};
struct Object_140406D30
{
    char _unk0x00[0x10];
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
int sub_000000014040CFF0(void*, void*, ...);   // 0x000000014040CFF0
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140406D30
void* sub_0000000140406D30(char* pArg1, int nArg2)
{
    if (!pArg1[0])
        return pArg1;
    Object_140406D30 tLocal1;
    Object_140406D30* pLocal2 = &tLocal1;
    Object_140406D30_1 tLocal3;
    sub_000000014040D2A0(&tLocal3, sub_0000000140F44630(sub_0000000140384160(pLocal2, (void*)"colorcode")));
    char cLocal4 = (char)(nArg2 + 48);
    int nLocal5;
    sub_000000014040CFF0(&nLocal5, (void*)"%c", cLocal4);
    sub_000000014040D210(&tLocal3, &nLocal5);
    sub_000000014040D210(&tLocal3, pArg1);
    sub_0000000143776A30(pArg1, (void*)0x400, &tLocal3);
    return pArg1;
}
