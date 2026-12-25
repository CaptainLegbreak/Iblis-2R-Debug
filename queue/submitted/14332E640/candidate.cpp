// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14332E640;
struct Object_14332E640
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                  // 0x68
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_0000000143309210(void*, int);   // 0x0000000143309210
void sub_000000014332E7E0(void*);   // 0x000000014332E7E0

// 0x000000014332E640
void* sub_000000014332E640(Object_14332E640* pArg1, void* pArg2)
{
    sub_0000000143309210((char*)pArg1 - 32, 0);
    sub_000000014332E7E0(&pArg1->n40);
    sub_000000014332E7E0(&pArg1->n68);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
