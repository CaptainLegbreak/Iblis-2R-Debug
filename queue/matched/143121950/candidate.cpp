// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430E00A0;
struct Object_143121950;
struct Object_143121950_1;
struct Object_143121950_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_143121950
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
};

void* sub_0000000142CA1AA0(void*, void*);   // 0x0000000142CA1AA0
void* sub_0000000142CA8E20(void*);   // 0x0000000142CA8E20
bool sub_0000000143094510(void*);   // 0x0000000143094510
void* sub_00000001430E00A0(Object_1430E00A0*, void*);   // 0x00000001430E00A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001430E0A30(void*, void*);   // 0x00000001430E0A30

// 0x0000000143121950
void* sub_0000000143121950(Object_143121950* pArg1, Object_143121950_1* pArg2)
{
    void* pLocal1 = &pArg1->n30;
    sub_00000001430E0A30(pLocal1, &pArg2->n348);
    if (sub_0000000143094510(&pArg1->n18))
    {
        void* pLocal2 = sub_0000000142CA8E20(&pArg1->n18);
        sub_00000001430E00A0((Object_1430E00A0*)pLocal2, &pArg2->n348);
        return sub_0000000142CA1AA0(&pArg1->n18, nullptr);
    }
}
