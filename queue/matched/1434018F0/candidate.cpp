// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143401B80;
struct Object_1434018F0;
struct Object_1434018F0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

bool sub_0000000143401810(void*, unsigned short);   // 0x0000000143401810
unsigned short sub_0000000143401B80(Object_143401B80*, unsigned int);   // 0x0000000143401B80

// 0x00000001434018F0
bool sub_00000001434018F0(Object_1434018F0* pArg1, unsigned int nArg2)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p08;
    unsigned short nLocal3 = sub_0000000143401B80((Object_143401B80*)pLocal2, nArg2);
    return sub_0000000143401810(pLocal1, nLocal3);
}
