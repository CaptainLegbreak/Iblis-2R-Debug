// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414A1190;
struct Object_1414A1190_1;
struct Object_1414A1190_2;
struct Object_1414A1190_3;
struct Object_1414A1190_3
{
    char _unk0x00[0x10];
    unsigned short n10;                     // 0x10
};
struct Object_1414A1190_2
{
    void* _unk0x00[3];
};
struct Object_1414A1190_1
{
    void* _unk0x00[3];
};
struct Object_1414A1190
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_00000001414BE3F0(void*, void*);   // 0x00000001414BE3F0
bool sub_00000001414C4940(void*, void*);   // 0x00000001414C4940
void* sub_00000001414C62E0(void*);   // 0x00000001414C62E0
bool sub_00000001414C9430(void*, ...);   // 0x00000001414C9430
void* sub_00000001414D4B50(void*, void*);   // 0x00000001414D4B50
void* sub_00000001414D55D0(void*, void*, void*);   // 0x00000001414D55D0

// 0x00000001414A1190
unsigned short sub_00000001414A1190(Object_1414A1190* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned short nLocal1 = 0;
    void* pLocal2 = &pArg1->n40;
    Object_1414A1190_1 tLocal3;
    sub_00000001414D55D0(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n40;
    Object_1414A1190_2 tLocal5;
    if (sub_00000001414C4940(&tLocal3, sub_00000001414D4B50(pLocal4, &tLocal5)))
        nLocal1 = ((Object_1414A1190_3*)sub_00000001414C62E0(&tLocal3))->n10;
    else
    {
        void* pLocal6;
        (void)(!nArg3 || !sub_00000001414C9430(sub_00000001414BE3F0(&pLocal6, pArg2)) || (__debugbreak(), 0));
    }
    return nLocal1;
}
