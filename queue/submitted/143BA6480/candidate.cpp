// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct stbi__zbuf;
struct Object_143BA6480;
struct Object_143BA6480
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
};

int stbi__parse_zlib(stbi__zbuf*, int);   // 0x0000000143BA6350

// 0x0000000143BA6480
int sub_0000000143BA6480(Object_143BA6480* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    pArg1->p20 = pArg2;
    pArg1->p18 = pArg2;
    pArg1->p28 = &((char*)pArg2)[nArg3];
    pArg1->n30 = nArg4;
    return stbi__parse_zlib((stbi__zbuf*)pArg1, nArg5);
}
