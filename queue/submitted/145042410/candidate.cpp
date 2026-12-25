// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14503EEA0;
struct Object_145042410;
struct Object_145127D70;
struct Object_145127F90;
struct Object_145042410
{
    Object_14503EEA0* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    int n30;                                // 0x30
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x8F];
};
struct Object_14503EEA0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x37];
    int n40;                                // 0x40
    int n44;                                // 0x44
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void CleanupList_SetEntryResult(void*, unsigned char);   // 0x0000000140BA4D10
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void sub_000000014503E950(void*, void*);   // 0x000000014503E950
void sub_000000014503EEA0(Object_14503EEA0*, void*);   // 0x000000014503EEA0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x0000000145042410
void sub_0000000145042410(Object_145042410* pArg1, unsigned char nArg2)
{
    if (pArg1->n30 == pArg1->p00->n40)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(index == m_flushIndex)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Service.cpp", 204);
        sub_0000000144FEBC80();
    }
    if (nArg2)
    {
        Object_14503EEA0* pLocal1 = pArg1->p00;
        sub_000000014503E950(pLocal1, &pArg1->n08);
        return;
    }
    pArg1->p00->n44 = pArg1->p00->n40;
    pArg1->p00->n40 = -1;
    if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
    {
        Object_145127D70 tLocal2;
        sub_0000000145127D70(&tLocal2, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Service.cpp", 215);
        sub_00000001403BD1A0(sub_00000001403BD140(&tLocal2.n68, &pArg1->p00->n08), (void*)" Flush Failed");
        sub_0000000145127F90((Object_145127F90*)(&tLocal2));
    }
    Object_14503EEA0* pLocal3 = pArg1->p00;
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"Failed", (unsigned long long)sub_0000000140335370(&nLocal5));
    sub_000000014503EEA0(pLocal3, &tLocal4);
    FreeBuffer(tLocal4);
    void* pLocal6 = &pArg1->n08;
    CleanupList_SetEntryResult(pLocal6, 0);
}
