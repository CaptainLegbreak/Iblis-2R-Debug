// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_1434FAF70;
struct Object_1434FAF70_1;
struct Object_1434FAF70
{
    Object_1434FAF70_1* p00;            // 0x00
};
struct Object_1434FAF70_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

namespace blz { namespace mutex { 
void lock(void*);   // 0x000000014033EAD0
}}
void sub_00000001434FAF30(void*, void*);   // 0x00000001434FAF30

// 0x00000001434FAF70
void* sub_00000001434FAF70(Object_1434FAF70* pArg1, void* pArg2) noexcept
{
    sub_00000001434FAF30(pArg1, pArg2);
    if (pArg1->p00)
    {
        blz::mutex::lock(&pArg1->p00->n10);
    }
    return pArg1;
}
