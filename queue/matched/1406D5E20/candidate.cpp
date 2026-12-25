// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406D5E20;
struct Object_1406E6A00;
struct Object_1406D5E20
{
    char _unk0x00[0x270];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_00000001406D0A50(void*, void*);   // 0x00000001406D0A50
void* sub_00000001406D6170(void*);   // 0x00000001406D6170
void* sub_00000001406E6820(void*);   // 0x00000001406E6820
void* sub_00000001406E6A00(Object_1406E6A00**);   // 0x00000001406E6A00
void* sub_0000000142EB4720(void*, void*);   // 0x0000000142EB4720
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001406D5E20
void* sub_00000001406D5E20(void* pArg1, void* pArg2, Object_1406D5E20* pArg3, unsigned char nArg4)
{
    for (; sub_00000001406D0A50(&pArg1, &pArg2); ++pArg3, sub_00000001406E6A00((Object_1406E6A00**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)624, sub_00000001406D6170(pArg3));
        void* pLocal2 = sub_00000001406E6820(&pArg1);
        sub_0000000142EB4720(pLocal1, pLocal2);
    }
    return pArg3;
}
