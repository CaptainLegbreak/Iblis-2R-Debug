// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_140590760;
struct Object_140590760_1;
struct Object_140590EC0;
struct Object_145A4E0A0;
struct Object_145A4E0A0_1;
struct Object_145A4E0A0
{
    void* _unk0x00[3];
};
struct Object_145A4E0A0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void sub_0000000140592340(void**);   // 0x0000000140592340
void sub_0000000145A48010(void*, void*);   // 0x0000000145A48010
void* sub_0000000145A48700(void*);   // 0x0000000145A48700
void* sub_0000000145A4F170(void*);   // 0x0000000145A4F170
void* sub_0000000145A4F1D0(void*);   // 0x0000000145A4F1D0

struct Class_145A4E0A0_0
{
    Class_145A4E0A0_0(void*, Object_140590760_1*);   // 0x0000000140590760
    ~Class_145A4E0A0_0();   // 0x0000000140590EC0
    void* _unk0x00[3];
};

// 0x0000000145A4E0A0
void sub_0000000145A4E0A0(void* pArg1)
{
    Object_145A4E0A0_1* pLocal1 = (Object_145A4E0A0_1*)sub_0000000145A4F170(pArg1);
    unsigned char nLocal2;
    sub_0000000145A48010(&nLocal2, sub_0000000145A4F1D0(pArg1));
    void* pLocal3 = &nLocal2;
    Class_145A4E0A0_0 tLocal4(pLocal3, (Object_140590760_1*)pLocal1);
    pLocal1->p08 = sub_0000000145A48700(sub_0000000145A4F1D0(pArg1));
    sub_0000000140592340((void**)((Object_145A4E0A0*)&tLocal4));
}
