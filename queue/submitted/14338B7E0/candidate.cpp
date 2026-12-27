// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14337FCE0;
struct Object_1433A0100;
struct Object_1433A0100_1;
struct Object_14338B7E0;
struct Object_14338B7E0_1;
struct Object_14338B7E0_2;
struct Object_14338B7E0
{
    void* _unk0x00[2];
};
struct Object_14338B7E0_1
{
    char _unk0x00[0xC8];
    void* pC8;                          // 0xC8
    char _unk0xD0[0x20];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x2F];
    unsigned char n120;                 // 0x120
    char _unk0x121[0x4F];
    unsigned char n170;                 // 0x170
};
struct Object_14338B7E0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Interface_14338B7E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35(int, void*);
};

void* sub_000000014337DC80(void*, void*);   // 0x000000014337DC80
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014337FCE0(Object_14337FCE0**);   // 0x000000014337FCE0
namespace pmD3DX12Residency { namespace Internal { namespace LRUCache {
void Insert(Object_1433A0100_1*, Object_1433A0100*);   // 0x00000001433A0100
} } }

// 0x000000014338B7E0
void sub_000000014338B7E0(Object_14338B7E0_1* pArg1, Object_14338B7E0_2* pArg2)
{
    Object_14338B7E0 tLocal1;
    sub_000000014337DC80(&tLocal1, &pArg1->n120);
    if (pArg2)
    {
        if (pArg1->n170)
        {
            pArg2->n00 = 1;
            ((Interface_14338B7E0*)pArg1->pC8)->vf35(1, &pArg2->n08);
        }
        pmD3DX12Residency::Internal::LRUCache::Insert((Object_1433A0100_1*)(&pArg1->nF0), (Object_1433A0100*)pArg2);
    }
    sub_000000014337FCE0((Object_14337FCE0**)(&tLocal1));
}
