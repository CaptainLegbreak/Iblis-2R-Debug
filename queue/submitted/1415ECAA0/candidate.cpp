// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415ECAA0;
struct Object_1415ECAA0
{
    char _unk0x00[0x16C8];
    long long a16C8[8];
    long long a1708[1];
};

void* sub_0000000140367480(void*);   // 0x0000000140367480
bool sub_00000001415B6E30(void*);   // 0x00000001415B6E30

// 0x00000001415ECAA0
void* sub_00000001415ECAA0(Object_1415ECAA0* pArg1, int nArg2)
{
    return sub_00000001415B6E30(sub_0000000140367480((void*)pArg1->a16C8[nArg2])) ? (void*)pArg1->a16C8[nArg2] : (void*)pArg1->a1708[nArg2];
}
