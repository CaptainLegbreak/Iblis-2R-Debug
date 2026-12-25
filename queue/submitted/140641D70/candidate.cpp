// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140641D70;
struct Object_140641D70_1;
struct Object_140641D70_2;
struct Object_140641D70_3;
struct Object_140641D70_4;
struct Object_140641D70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                  // 0x20
};
struct Object_140641D70_1
{
    long long _unk0x00[5];
};
struct Object_140641D70_2
{
    void* _unk0x00[3];
};
struct Object_140641D70_3
{
    void* _unk0x00[3];
};
struct Object_140641D70_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

extern char g_0000000149E88860[];   // 0x0000000149E88860
void* sub_0000000140645430(void*, void*);   // 0x0000000140645430
float sub_00000001406455D0(void*);   // 0x00000001406455D0
bool sub_0000000140645A60(void*, void*);   // 0x0000000140645A60
void* sub_0000000140645B20(void*);   // 0x0000000140645B20
bool sub_0000000140646B50(void*);   // 0x0000000140646B50
void* sub_0000000140646D00(void*, void*);   // 0x0000000140646D00
void sub_0000000140648CE0(void*, void*, void*);   // 0x0000000140648CE0

// 0x0000000140641D70
void* sub_0000000140641D70(Object_140641D70* pArg1)
{
    if (sub_0000000140646B50(&pArg1->n00))
    {
        return g_0000000149E88860;
    }
    void* pLocal1 = pArg1;
    Object_140641D70_1 tLocal2;
    sub_0000000140645430(&tLocal2, &pArg1->n20);
    Object_140641D70_2 tLocal3;
    sub_0000000140648CE0(pLocal1, &tLocal3, &tLocal2);
    void* pLocal4 = &tLocal3;
    sub_00000001406455D0(&tLocal2);
    void* pLocal5 = pArg1;
    Object_140641D70_3 tLocal7;
    void* pLocal6 = sub_0000000140645A60(pLocal4, sub_0000000140646D00(pLocal5, &tLocal7)) ? (void*)(&((Object_140641D70_4*)sub_0000000140645B20(pLocal4))->n28) : (void*)g_0000000149E88860;
    return pLocal6;
}
