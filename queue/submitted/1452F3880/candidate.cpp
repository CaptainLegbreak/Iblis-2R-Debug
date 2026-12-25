// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452F1730;
struct Object_1459F0620;
struct Object_1452F3880;
struct Object_1452F3880_1;
struct alignas(8) Object_1452F3880
{
    long long _unk0x00[4];
};
struct alignas(8) Object_1452F3880_1
{
    void* _unk0x00[10];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);
bool sub_00000001452EFE90(void*, void*, void*);   // 0x00000001452EFE90
// iblis: differs the result is used here
bool sub_00000001452F1730(Object_1452F1730*);   // 0x00000001452F1730
// iblis: differs the result is used here
void* sub_00000001459F0620(Object_1459F0620*, void*, void*, void*, long long);   // 0x00000001459F0620

// 0x00000001452F3880
unsigned char sub_00000001452F3880(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5, void* pArg6, unsigned int nArg7)
{
    Object_1452F3880 tLocal1;
    memcpy(&tLocal1, pArg3, 32);
    Object_1452F3880_1 tLocal2;
    sub_00000001459F0620((Object_1459F0620*)(&tLocal2), pArg4, (void*)(unsigned long long)nArg5, pArg6, (unsigned long long)nArg7);
    unsigned char nLocal3 = (unsigned char)sub_00000001452EFE90(&tLocal2, &tLocal1, pArg2);
    sub_00000001452F1730((Object_1452F1730*)(&tLocal2));
    return (unsigned char)nLocal3;
    return (unsigned char)sub_00000001452F1730((Object_1452F1730*)(&tLocal2));
}
