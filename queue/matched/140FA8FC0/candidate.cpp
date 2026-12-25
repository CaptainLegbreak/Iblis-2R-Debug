// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FA8FC0;
struct Object_140FA8FC0
{
    char _unk0x00[0x220];
};

bool sub_0000000140336690();   // 0x0000000140336690
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_0000000140384020(void*);   // 0x0000000140384020
float sub_0000000140386350(void*);   // 0x0000000140386350
void* sub_0000000140387B60(void*, void*);   // 0x0000000140387B60
int sub_0000000140451140(void*, void*, ...);   // 0x0000000140451140
void* sub_00000001407EDED0(void*, void*);   // 0x00000001407EDED0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
unsigned short sub_0000000140FBC2D0(int);   // 0x0000000140FBC2D0

// 0x0000000140FA8FC0
void* sub_0000000140FA8FC0(void* pArg1, char* pArg2)
{
    Object_140FA8FC0 tLocal1;
    sub_0000000140384020(&tLocal1);
    if (!sub_0000000140336690() || pArg2[0] != 95)
        sub_0000000140387B60(&tLocal1, pArg2);
    else
    {
        int nLocal2 = -1;
        int nLocal3 = 0;
        sub_0000000140451140(pArg2, (void*)"_%di%d", &nLocal2, &nLocal3);
        int nLocal4 = nLocal3;
        void* pLocal5 = sub_0000000140F44550(sub_0000000140FBC2D0(nLocal2));
        sub_000000014033DA40(&tLocal1, (void*)"%s | %d", pLocal5, nLocal4);
    }
    sub_00000001407EDED0(pArg1, &tLocal1);
    sub_0000000140386350(&tLocal1);
    return pArg1;
}
