// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144345E40;
struct Object_144345E40_1;
struct Object_144345E40
{
    int n00;                            // 0x00
};
struct Object_144345E40_1
{
    void* _unk0x00[2];
};

void sub_00000001443484B0(unsigned char*, int, unsigned char*, int, int, int, int*, int*);   // 0x00000001443484B0

// 0x0000000144345E40
int sub_0000000144345E40(void* pArg1, int nArg2, void* pArg3, int nArg4, Object_144345E40* pArg5)
{
    Object_144345E40_1 tLocal1;
    sub_00000001443484B0((unsigned char*)pArg1, nArg2, (unsigned char*)pArg3, nArg4, 8, 16, (int*)pArg5, (int*)(&tLocal1));
    return pArg5->n00;
}
