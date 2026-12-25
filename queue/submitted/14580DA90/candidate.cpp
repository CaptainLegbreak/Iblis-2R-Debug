// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14580DC90;
struct Object_14580DA90;
struct Object_14580DA90
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                  // 0x20
};

void* c_str(void*);   // 0x000000014033DC20
void* Erase(void*, void*);   // 0x00000001403BFE60
int sub_0000000143668DC0(void*, int, ...);   // 0x0000000143668DC0
void sub_000000014580DC90(Object_14580DC90*, int);   // 0x000000014580DC90

// 0x000000014580DA90
void sub_000000014580DA90(Object_14580DA90* pArg1, void* pArg2)
{
    Erase(&pArg1->n20, pArg2);
    void* pLocal1 = c_str(pArg2);
    void* pLocal2 = pArg1->p00;
    sub_000000014580DC90((Object_14580DC90*)pArg1, sub_0000000143668DC0(pLocal2, 0x2712, pLocal1));
}
