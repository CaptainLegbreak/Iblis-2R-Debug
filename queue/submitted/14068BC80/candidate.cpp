// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14067AB90;
struct Object_14067AD90;
struct Object_1406896D0;
struct Object_14068BC80;
struct sub_000000014067A3F0_Object;
struct Object_14068BC80
{
    virtual void Slot0();
    virtual void Slot1(void*);
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
int sub_0000000140672BE0(int);   // 0x0000000140672BE0
int* sub_000000014067A3F0(sub_000000014067A3F0_Object*, unsigned long long);   // 0x000000014067A3F0
void* sub_000000014067AB90(Object_14067AB90*, long long);   // 0x000000014067AB90
void* sub_000000014067AD90(Object_14067AD90*, long long);   // 0x000000014067AD90
void* sub_00000001406896D0(Object_1406896D0*);   // 0x00000001406896D0
void* sub_000000014068B410(void*, int);   // 0x000000014068B410
void* sub_000000014068B440(void*, int);   // 0x000000014068B440
void sub_000000014068B8C0(void*);   // 0x000000014068B8C0

// 0x000000014068BC80
void sub_000000014068BC80(Object_14068BC80* pArg1, int nArg2)
{
    Object_14067AB90* pLocal1 = (Object_14067AB90*)(&pArg1->n08);
    sub_000000014067A3F0_Object* pLocal2 = (sub_000000014067A3F0_Object*)sub_000000014067AB90(pLocal1, (long long)sub_000000014068B440(pArg1, nArg2));
    void* pLocal3 = sub_000000014068B410(pArg1, nArg2);
    int* pLocal4 = sub_000000014067A3F0(pLocal2, (unsigned long long)pLocal3);
    long long nLocal5 = (unsigned long long)(unsigned int)sub_0000000140672BE0(*pLocal4);
    int nLocal6 = *(int*)sub_00000001406896D0((Object_1406896D0*)(&pArg1->n28));
    int nLocal7 = *pLocal4;
    Object_14067AB90* pLocal8 = (Object_14067AB90*)(&pArg1->n08);
    sub_000000014067A3F0_Object* pLocal9 = (sub_000000014067A3F0_Object*)sub_000000014067AB90(pLocal8, (long long)sub_000000014068B440(pArg1, nLocal6));
    void* pLocal10 = sub_000000014068B410(pArg1, nLocal6);
    *sub_000000014067A3F0(pLocal9, (unsigned long long)pLocal10) = nLocal7;
    Object_14067AD90* pLocal11 = (Object_14067AD90*)(&pArg1->n28);
    *(int*)sub_000000014067AD90(pLocal11, nLocal5) = nLocal6;
    *pLocal4 = sub_000000014066A710(g_0000000145C6B138);
    sub_000000014068B8C0(&pArg1->n28);
    pArg1->Slot1((void*)nLocal5);
}
