// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14072C270;
struct Object_14072C310;
struct Object_140746D50;
struct Object_140746D50
{
    char _unk0x00[0x2A0];
    void* p2A0;                             // 0x2A0
};

void* sub_000000014072BAE0(void*, void*);   // 0x000000014072BAE0
void sub_000000014072C270(Object_14072C270*, unsigned char);   // 0x000000014072C270
void sub_000000014072C310(Object_14072C310*, void*);   // 0x000000014072C310
void sub_000000014088DB70(void*, void*);   // 0x000000014088DB70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140746D50
void sub_0000000140746D50(Object_140746D50* pArg1, void* pArg2)
{
    Object_14072C310* pLocal1;
    if (pArg1->p2A0)
    {
        void* pLocal2 = pArg1->p2A0;
        pLocal1 = (Object_14072C310*)sub_000000014072BAE0(pLocal2, (void*)"horadriccube_grid");
    }
    else
        pLocal1 = nullptr;
    Object_14072C310* pLocal3 = pLocal1;
    if (pLocal3)
    {
        sub_000000014088DB70(pLocal3, pArg2);
        sub_000000014072C310(pLocal3, pArg2);
        sub_000000014072C270((Object_14072C270*)pLocal3, 3);
    }
}
