// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406AD150;
struct Object_1406AF470;
struct Object_1406AF470_1;
struct Object_1406AF470_2;
struct Object_1406AF470_2
{
    Object_1406AF470_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1406AF470_1
{
    char _unk0x00[0x19];
};
struct Object_1406AF470
{
    void* _unk0x00[2];
};

void* sub_00000001406AD150(Object_1406AD150*, Object_1406AD150*, void*);   // 0x00000001406AD150
void* sub_00000001406AE340(void*, void*);   // 0x00000001406AE340

// 0x00000001406AF470
void* sub_00000001406AF470(Object_1406AF470_2* pArg1, int nArg2)
{
    Object_1406AF470 tLocal1;
    void* pLocal2 = *(void**)sub_00000001406AE340(&tLocal1, &nArg2);
    void* pLocal3 = pLocal2;
    Object_1406AF470_1* pLocal4 = &pArg1->p00[(unsigned long long)(unsigned int)pArg1->n08];
    Object_1406AF470_1* pLocal5 = pArg1->p00;
    return sub_00000001406AD150((Object_1406AD150*)pLocal5, (Object_1406AD150*)pLocal4, pLocal3);
}
