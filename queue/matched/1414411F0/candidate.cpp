// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_1414411F0;
struct Object_142FC49E0;
struct Object_1414411F0
{
    char _unk0x00[0x698];
    unsigned char n698;                     // 0x698
};

void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
bool sub_000000014106B280(void*);   // 0x000000014106B280
bool sub_0000000141270040(void*, int);   // 0x0000000141270040
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void* sub_0000000142FC49E0(Object_142FC49E0*, void*);   // 0x0000000142FC49E0

// 0x00000001414411F0
void* sub_00000001414411F0(Object_1414411F0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    sub_0000000141270040(pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    if (sub_000000014106B280(&pArg1->n698))
    {
        void* pLocal2 = sub_000000014105EC30(pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
        if (pLocal2)
            return sub_0000000142FC49E0((Object_142FC49E0*)pLocal2, &pArg1->n698);
    }
}
