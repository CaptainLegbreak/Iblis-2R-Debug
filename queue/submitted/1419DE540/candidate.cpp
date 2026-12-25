// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419DE540;
struct Object_1419DE540
{
    char _unk0x00[0x18];
};

bool sub_00000001406B7520(void*, void*);   // 0x00000001406B7520
bool sub_00000001419DD180(void*, void*);   // 0x00000001419DD180
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001419DF480(void*);   // 0x00000001419DF480
void* sub_00000001419DF4E0(void*);   // 0x00000001419DF4E0

// 0x00000001419DE540
void* sub_00000001419DE540(Object_1419DE540* pArg1, Object_1419DE540* pArg2, void* pArg3, int nArg4)
{
    for (; sub_00000001406B7520(pArg2, pArg3); sub_00000001419DF4E0(pArg2))
    {
        if (sub_00000001419DD180(&nArg4, sub_00000001419DF480(pArg2)))
            break;
    }
    *pArg1 = *pArg2;
    return pArg1;
}
