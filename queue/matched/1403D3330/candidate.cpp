// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14035F520;
struct Object_14035F520_1;
struct Object_1403D3330;
struct Object_1403D3330_1;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_1403D3330
{
    void* _unk0x00[3];
};
struct Object_1403D3330_1
{
    First16 _m0;
    Object_1403D3330_1(void* pArg2, unsigned int nArg3);
};

void sub_000000014035F520(Object_14035F520*, Object_14035F520_1*);   // 0x000000014035F520
void* sub_00000001403CEF70(void*, void*, void*);   // 0x00000001403CEF70

// 0x00000001403D3330
Object_1403D3330_1::Object_1403D3330_1(void* pArg2, unsigned int nArg3) : _m0()
{
    Object_1403D3330 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_000000014035F520((Object_14035F520*)this, (Object_14035F520_1*)sub_00000001403CEF70(pLocal1, pArg2, (void*)(unsigned long long)nArg3));
    return;
}
