// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413860B0;
struct Object_141387620;
struct sub_00000001411D0E30_Object;
struct sub_00000001411D0E30_Object
{
    sub_00000001411D0E30_Object(void*);   // 0x00000001411D0E30
};

bool sub_000000014119D780(void*, void*);   // 0x000000014119D780
int sub_00000001411A29D0(void*, void*);   // 0x00000001411A29D0
void sub_00000001411BFDD0(void*, void*);   // 0x00000001411BFDD0
void* sub_00000001411D12A0(void*, void*);   // 0x00000001411D12A0
void sub_00000001411D4090(void*, void*);   // 0x00000001411D4090
void* sub_00000001412B1C90(void*, void*);   // 0x00000001412B1C90
void sub_00000001412C7A50(void*);   // 0x00000001412C7A50
void* sub_00000001413860B0(Object_1413860B0**);   // 0x00000001413860B0
void* sub_0000000141387620(Object_141387620**);   // 0x0000000141387620

// 0x0000000141243B70
void* sub_0000000141243B70(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    sub_00000001411BFDD0(pArg2, pArg3);
    void* pLocal1;
    ((sub_00000001411D0E30_Object*)(&pLocal1))->sub_00000001411D0E30_Object::sub_00000001411D0E30_Object(pArg2);
    void* pLocal2;
    sub_00000001411D12A0(&pLocal2, pArg3);
    for (; sub_000000014119D780(&pLocal1, &pLocal2); sub_0000000141387620((Object_141387620**)(&pLocal1)))
    {
        if (sub_00000001411A29D0(&nArg4, sub_00000001413860B0((Object_1413860B0**)(&pLocal1))))
            break;
    }
    sub_00000001411D4090(pArg2, &pLocal1);
    sub_00000001412B1C90(pArg1, pArg2);
    sub_00000001412C7A50(pArg2);
    sub_00000001412C7A50(pArg3);
    return pArg1;
}
