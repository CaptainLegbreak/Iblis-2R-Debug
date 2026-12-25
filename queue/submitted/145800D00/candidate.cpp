// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145800D00;
struct Object_145800D00
{
    void* p00;                          // 0x00
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_00000001403EB6D0(void*);   // 0x00000001403EB6D0

// 0x0000000145800D00
void* sub_0000000145800D00(void* pArg1, Object_145800D00* pArg2)
{
    sub_00000001403EB6D0(pArg2);
    void* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, sub_00000001403BE2C0(pArg2->p00));
    return pArg1;
}
