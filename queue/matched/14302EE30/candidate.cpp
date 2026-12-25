// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CFB90;
struct Object_14302EE30;
struct Object_14302EE30_1;
struct Object_14302EE30_2;
struct Object_14302EE30_3;
struct sub_000000014327C790_Holder;
struct Object_14302EE30_3
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_14302EE30_2
{
    char _unk0x00[0x10];
};
struct Object_14302EE30_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x67];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x4F];
    void* pC0;                              // 0xC0
    Object_14302EE30_2 atC8[1];             // 0xC8
    char _unk0xD8[0x70];
    void* ap148[1];                         // 0x148
    char _unk0x150[0x80];
    void* p1D0;                             // 0x1D0
    void* p1D8;                             // 0x1D8
    unsigned char n1E0;                     // 0x1E0
};
struct Object_14302EE30
{
    void* _unk0x00[2];
};
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};

void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_0000000142EC0650(void*, void*);   // 0x0000000142EC0650
void sub_0000000142EC07B0(void*, void*);   // 0x0000000142EC07B0
class pmUploadAllocator
{
public:
    static void Cleanup(void*);   // 0x000000014327C180
};
void sub_000000014327C790(sub_000000014327C790_Holder*);   // 0x000000014327C790

// 0x000000014302EE30
void sub_000000014302EE30(Object_14302EE30_1* pArg1, Object_14302EE30_3* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        Object_14302EE30 tLocal2;
        sub_0000000142B6DCD0(&tLocal2, nullptr);
        sub_0000000142B6ECA0(&pArg1->atC8[nLocal1], &tLocal2);
        sub_0000000142B6E9B0(&tLocal2);
    }
    void* pLocal3 = &pArg2->n348;
    sub_0000000142EC03D0(pLocal3, pArg1->p1D0);
    void* pLocal4 = &pArg2->n348;
    sub_0000000142EC0650(pLocal4, pArg1->p1D8);
    for (int nLocal5 = 0; nLocal5 < 8; ++nLocal5)
    {
        void* pLocal6;
        sub_0000000142C86F30(&pLocal6, nullptr);
        sub_0000000142CA1670(&pArg1->ap148[nLocal5], &pLocal6);
        sub_0000000142B6E870(&pLocal6);
    }
    void* pLocal7 = &pArg2->n348;
    sub_0000000142EC07B0(pLocal7, pArg1->pC0);
    sub_000000014327C790((sub_000000014327C790_Holder*)(&pArg1->n70));
    pmUploadAllocator::Cleanup(&pArg1->n08);
    void* pLocal8;
    sub_0000000142C86FC0(&pLocal8, nullptr);
    ((Object_1412CFB90*)(&pArg1->n1E0))->operator=(&pLocal8);
    sub_00000001410668D0(&pLocal8);
}
