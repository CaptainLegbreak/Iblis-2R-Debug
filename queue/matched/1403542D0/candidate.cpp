// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140354240;
struct Object_140354240_1;
struct Object_14035F520;
struct Object_14035F520_1;
struct Object_1403542D0;
struct Object_1403542D0_1;
struct First16 { char _bytes[16]; };   // the first member, set to 0 by the constructor
struct Object_1403542D0
{
    void* _unk0x00[3];
};
struct Object_1403542D0_1
{
    First16 _m0;
    Object_1403542D0_1(void* pArg2);
};

void* sub_0000000140354240(Object_140354240*, Object_140354240_1*);   // 0x0000000140354240
void sub_000000014035F520(Object_14035F520*, Object_14035F520_1*);   // 0x000000014035F520

// 0x00000001403542D0
Object_1403542D0_1::Object_1403542D0_1(void* pArg2) : _m0()
{
    Object_1403542D0 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_000000014035F520((Object_14035F520*)this, (Object_14035F520_1*)sub_0000000140354240((Object_140354240*)pLocal1, (Object_140354240_1*)pArg2));
    return;
}
