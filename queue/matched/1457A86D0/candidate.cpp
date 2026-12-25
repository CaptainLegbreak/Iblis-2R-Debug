// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_1457A86D0)(void*, void*);
struct Object_1457A86D0;
struct Object_1457A86D0_1;
struct Object_1457A86D0_2;
struct Object_1457A86D0_3;
struct Object_1457A86D0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1457A86D0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x10];
    void* p20;                              // 0x20
    unsigned char n28;                      // 0x28
};
struct Object_1457A86D0_1
{
    char _unk0x00[0x208];
    unsigned char n208;                     // 0x208
};
struct Object_1457A86D0
{
    char _unk0x00[0x10];
    Fn_1457A86D0 p10;                       // 0x10
};

void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_00000001457AA4C0(void*);   // 0x00000001457AA4C0
void* sub_00000001457AA4E0(void*);   // 0x00000001457AA4E0
void* sub_00000001457AA500(void*);   // 0x00000001457AA500
bool sub_00000001457AA6D0(void*, void*);   // 0x00000001457AA6D0
void* sub_00000001457AA750(void*);   // 0x00000001457AA750
void* sub_00000001457AB8B0(void*, void*);   // 0x00000001457AB8B0
void* sub_00000001457AB8F0(void*, void*);   // 0x00000001457AB8F0
void* sub_00000001457AB9F0(void*, void*);   // 0x00000001457AB9F0
void sub_00000001457F7EA0(void*);   // 0x00000001457F7EA0

// 0x00000001457A86D0
bool sub_00000001457A86D0(Object_1457A86D0_2* pArg1, void* pArg2)
{
    Object_1457A86D0** pLocal1 = (Object_1457A86D0**)sub_00000001457AA4C0(&((Object_1457A86D0_1*)sub_0000000145786640(&pArg1->n28))->n208);
    Fn_1457A86D0 pLocal2 = (*pLocal1)->p10;
    void* pLocal3 = &((Object_1457A86D0_3*)sub_00000001457AA500(pArg2))->n08;
    if (!pLocal2(pLocal1, pLocal3))
    {
        void* pLocal4 = pArg1->p20;
        void* pLocal5 = sub_00000001457AA500(pArg2);
        sub_00000001457AB8F0(pLocal4, pLocal5);
        return false;
    }
    sub_00000001457F7EA0(sub_00000001457AA4E0(pArg2));
    void* pLocal6 = pArg1->p20;
    void* pLocal7 = sub_00000001457AA500(pArg2);
    sub_00000001457AB8B0(pLocal6, pLocal7);
    void* pLocal8 = pArg1->p08;
    sub_00000001457AA6D0(pLocal8, pArg2);
    void* pLocal9 = pArg1->p20;
    void* pLocal10 = sub_00000001457AA750(pArg1->p08);
    sub_00000001457AB9F0(pLocal9, pLocal10);
    return true;
}
