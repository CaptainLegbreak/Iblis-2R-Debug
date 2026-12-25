// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CA5C90;
struct Object_142CA5C90_1;
struct Object_142CA5C90_2;
struct Object_142CA5C90_2
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_142CA5C90_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_142CA5C90
{
    Object_142CA5C90_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_0000000147978CB1[];   // 0x0000000147978CB1
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142B22DE0(void*, void*);   // 0x0000000142B22DE0
void* sub_0000000142B46A60(void*, void*);   // 0x0000000142B46A60
void* sub_0000000142BB36C0(void*, void*, void*);   // 0x0000000142BB36C0
void* sub_0000000142CDB210(void*, void*, void*, void*);   // 0x0000000142CDB210
void* sub_0000000142CDB930(void*, void*, void*);   // 0x0000000142CDB930
void* sub_0000000142CDEF10(void*, void*);   // 0x0000000142CDEF10

// 0x0000000142CA5C90
void* sub_0000000142CA5C90(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000142B22DE0(&nLocal2, sub_0000000142B46A60(pArg1, &nLocal1));
    Object_142CA5C90 tLocal3;
    sub_0000000142CDB930(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_142CA5C90_1* pLocal4 = (Object_142CA5C90_1*)sub_0000000142CDEF10(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)328, pLocal4);
        sub_0000000142BB36C0(pLocal5, g_0000000147978CB1, pArg2);
        sub_0000000142CDB210(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n24;
    }
    else
        return &tLocal3.p00->n24;
}
