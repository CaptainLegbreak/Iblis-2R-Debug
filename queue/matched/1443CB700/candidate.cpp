// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442CD500;
struct Object_1442CD500_4;
struct Object_1443CB700;
struct Object_1443CB700
{
    char _unk0x00[0x400];
    void* p400;                         // 0x400
    char _unk0x408[0x4420];
    void* p4828;                        // 0x4828
};

void sub_00000001442CD500(Object_1442CD500_4*, Object_1442CD500*, int);   // 0x00000001442CD500

// 0x00000001443CB700
void sub_00000001443CB700(void* pArg1, int nArg2)
{
    Object_1443CB700* pLocal1 = (Object_1443CB700*)pArg1;
    sub_00000001442CD500((Object_1442CD500_4*)pLocal1->p4828, (Object_1442CD500*)pLocal1->p400, nArg2 << 3);
}
