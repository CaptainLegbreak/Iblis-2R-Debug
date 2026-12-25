// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_140384160
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void* sub_0000000140336310(void*);   // 0x0000000140336310

namespace blz { namespace string {
// 0x0000000140384160
void* from_c_str(Object_140384160* pArg1, void* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = sub_0000000140336310(pArg2);
    return pArg1;
}
}}
