// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14346C8F0;
struct Object_14346C8F0_1;
struct Object_14346C8F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14346C8F0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

unsigned char sub_00000001453442D0(char*, char*);   // 0x00000001453442D0

// 0x000000014346C8F0
bool sub_000000014346C8F0(void* pArg1, void* pArg2)
{
    Object_14346C8F0* pLocal1 = (Object_14346C8F0*)pArg1;
    Object_14346C8F0_1* pLocal2 = (Object_14346C8F0_1*)pArg2;
    void* pLocal3 = pLocal1->p00;
    void* pLocal4 = pLocal2->p00;
    void* pLocal5 = pLocal1->p08;
    void* pLocal6 = pLocal2->p08;
    return (char)sub_00000001453442D0((char*)pLocal3, (char*)pLocal4) && (char)sub_00000001453442D0((char*)pLocal5, (char*)pLocal6) ? true : false;
}
