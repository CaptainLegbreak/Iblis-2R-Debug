// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143527040;
struct Object_143527040_1;
struct Object_1435287D0;
struct Object_143521770;
struct Object_143521770_1;
struct Object_143521770
{
    unsigned char n00;                  // 0x00
};
struct Object_143521770_1
{
    unsigned char n00;                  // 0x00
};

struct Object_1435273B0
{
    void sub_00000001435273B0(unsigned int);   // 0x00000001435273B0
    void* _unk0x00[1];
};
void sub_00000001435240A0(Object_1435287D0*, Object_1435287D0*, void*, void*, Object_143527040*);   // 0x00000001435240A0
void* sub_0000000143527040(Object_143527040*, Object_143527040_1*);   // 0x0000000143527040
void* sub_00000001435277E0(void*);   // 0x00000001435277E0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0
void* sub_0000000143528860(void*);   // 0x0000000143528860

// 0x0000000143521770
void sub_0000000143521770(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned int nLocal1 = 0;
    void* pLocal2 = sub_0000000143527040((Object_143527040*)sub_0000000143528860(pArg1), (Object_143527040_1*)(&nLocal1));
    void* pLocal3 = sub_0000000143528860(pArg1);
    sub_00000001435240A0((Object_1435287D0*)pLocal2, (Object_1435287D0*)sub_00000001435277E0(pArg1), &((Object_143521770*)sub_00000001435277F0(pArg2))->n00, &((Object_143521770_1*)sub_00000001435277F0(pArg3))->n00, (Object_143527040*)pLocal3);
    ((Object_1435273B0*)sub_0000000143528860(pArg1))->sub_00000001435273B0(nLocal1);
}
