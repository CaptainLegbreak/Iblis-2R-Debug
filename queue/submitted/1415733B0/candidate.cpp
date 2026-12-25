// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14156EF90;
struct Object_14156EF90_1;

bool sub_000000014156EF90(Object_14156EF90_1*, Object_14156EF90*);   // 0x000000014156EF90
void sub_0000000141575430(void*);   // 0x0000000141575430
bool sub_0000000141576790(void*, void*);   // 0x0000000141576790
void* sub_0000000141576C10(void*);   // 0x0000000141576C10
void* sub_0000000141576D20(void*);   // 0x0000000141576D20

// 0x00000001415733B0
bool sub_00000001415733B0(void* pArg1, void* pArg2, Object_14156EF90_1* pArg3)
{
    for (; sub_0000000141576790(&pArg1, &pArg2); sub_0000000141576D20(&pArg1))
    {
        Object_14156EF90* pLocal1;
        if ((pLocal1 = (Object_14156EF90*)sub_0000000141576C10(&pArg1), sub_000000014156EF90(pArg3, pLocal1)))
        {
            bool bLocal2 = false;
            sub_0000000141575430(pArg3);
            return bLocal2;
        }
    }
    bool bLocal3 = true;
    sub_0000000141575430(pArg3);
    return bLocal3;
}
