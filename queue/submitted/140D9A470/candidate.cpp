// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C78580;
struct Object_140D9A470;
struct Object_140D9A470
{
    void* p00;                          // 0x00
};

void sub_0000000140C78580(void*, Object_140C78580*);   // 0x0000000140C78580

// 0x0000000140D9A470
void sub_0000000140D9A470(void* pArg1, void* pArg2)
{
    Object_140D9A470* pLocal1 = (Object_140D9A470*)pArg2;
    void* pLocal2 = pLocal1->p00;
    sub_0000000140C78580(pArg1, (Object_140C78580*)pLocal2);
}
