// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14198CB10;
struct Object_141986E20;
struct Object_141986E20
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};

void* sub_000000014198CB10(Object_14198CB10*, long long, long long);   // 0x000000014198CB10
bool sub_0000000143795470(void*);   // 0x0000000143795470

// 0x0000000141986E20
void* sub_0000000141986E20(Object_141986E20* pArg1)
{
    void* pLocal1 = &pArg1->n28;
    sub_000000014198CB10((Object_14198CB10*)pLocal1, 64, 10);
    sub_0000000143795470(&pArg1->n00);
    return pArg1;
}
