// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Entry_00000001404CA9E0;
struct Object_1419B54F0;
struct Object_1419B54F0_1;
struct Object_1419B54F0
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_1419B54F0_1
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

Entry_00000001404CA9E0* sub_00000001419B5490(Entry_00000001404CA9E0*, Entry_00000001404CA9E0 const*);   // 0x00000001419B5490
void sub_00000001419B5860(void*, void*);   // 0x00000001419B5860

// 0x00000001419B54F0
void* sub_00000001419B54F0(Object_1419B54F0* pArg1, Object_1419B54F0_1* pArg2)
{
    sub_00000001419B5490((Entry_00000001404CA9E0*)pArg1, (Entry_00000001404CA9E0 const*)pArg2);
    sub_00000001419B5860(&pArg1->n38, &pArg2->n38);
    return pArg1;
}
