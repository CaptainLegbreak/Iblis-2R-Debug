// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145052460;
struct Object_145052460_1;
struct Object_145052460
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_145052460_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

void* c_str(void*);   // 0x000000014033DC20
extern "C" int strcmp(const char*, const char*);

// 0x0000000145052460
bool sub_0000000145052460(void* pArg1, Object_145052460_1* pArg2, Object_145052460* pArg3)
{
    void* pLocal1 = c_str(&pArg3->n28);
    void* pLocal2 = c_str(&pArg2->n28);
    return strcmp((const char*)pLocal2, (const char*)pLocal1) < 0 ? true : false;
}
