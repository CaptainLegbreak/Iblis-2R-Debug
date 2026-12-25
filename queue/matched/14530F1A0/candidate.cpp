// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A433C0;

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014530FF60(void*, void*);   // 0x000000014530FF60
void sub_000000014530FF90(void(*)(void*,void*,void*,void*), void*, void*, void*, void*);   // 0x000000014530FF90
bool sub_0000000145310850(void*, void*);   // 0x0000000145310850
void* sub_0000000145311420(void*);   // 0x0000000145311420
bool sub_0000000145A433C0(Object_145A433C0*);   // 0x0000000145A433C0
void* sub_0000000145A44390(void*, void*);   // 0x0000000145A44390

// 0x000000014530F1A0
bool sub_000000014530F1A0(void* pArg1, void** pArg2, void* pArg3, void* pArg4, void* pArg5, void** pArg6, void** pArg7, void* pArg8)
{
    Object_145A433C0* pLocal1 = (Object_145A433C0*)sub_0000000145A44390(pArg8, sub_000000014033DC20(sub_0000000145311420(pArg5)));
    if (sub_0000000145A433C0(pLocal1) || !sub_0000000145310850(*pArg6, pLocal1))
        return false;
    void* pLocal2 = sub_000000014530FF60(*pArg7, pLocal1);
    void* pLocal3 = pArg3;
    sub_000000014530FF90((void(*)(void*,void*,void*,void*))*pArg2, &pArg4, &pLocal3, &pArg5, &pLocal2);
    return true;
}
