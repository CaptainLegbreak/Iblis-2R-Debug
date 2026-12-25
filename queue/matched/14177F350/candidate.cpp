// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14177F350;
struct Object_14177F350_1;
struct Object_14177F350
{
    void* p00;                          // 0x00
};
struct Object_14177F350_1
{
    void* p00;                          // 0x00
};

void* sub_0000000140678270(void*);   // 0x0000000140678270

namespace tact { namespace _BatchedDownloadInfo {
// 0x000000014177F350
void* _BatchedDownloadInfo(Object_14177F350* pArg1, Object_14177F350_1* pArg2)
{
    sub_0000000140678270(pArg1);
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = pArg1->p00;
    ((void (*)(int, void*, void*))pLocal1)(0, pArg2, pArg1);
    return pArg1;
}
}}
