// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140577DF0;
struct Object_140571F70;
struct Object_140571F70
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    int n44;                            // 0x44
};

void* sub_0000000140577DF0(Object_140577DF0*, unsigned char*);   // 0x0000000140577DF0

// 0x0000000140571F70
void* sub_0000000140571F70(Object_140571F70* pArg1)
{
    pArg1->n40 = 1;
    pArg1->n44 = 0;
    void* pLocal1 = pArg1;
    unsigned char nLocal2 = 0;
    sub_0000000140577DF0((Object_140577DF0*)pLocal1, &nLocal2);
    return pArg1;
}
