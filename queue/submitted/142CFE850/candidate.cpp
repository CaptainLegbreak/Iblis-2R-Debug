// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140845CF0;
struct Object_142C98190;
struct Object_142C98190_1;
struct Object_142CA2090_1;
struct Object_142CA2090_5;
struct Object_142CA7180;
struct Object_142CE02B0;
struct Object_142CF3EA0;
struct Object_142CFE850;
struct Object_142CFE850
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_142C98190
{
    char _unk0x00[0x2D0];
};
struct Object_142CA2090_5
{
    Object_142CA2090_5(Object_142CA2090_1*);   // 0x0000000142CA2090
};

void* sub_0000000142C59D90(void*);   // 0x0000000142C59D90
void* sub_0000000142C98190(Object_142C98190*, Object_142C98190_1*);   // 0x0000000142C98190
void sub_0000000142CA0EB0(Object_140845CF0*);   // 0x0000000142CA0EB0
void* sub_0000000142CA7180(Object_142CA7180*, long long);   // 0x0000000142CA7180
void* sub_0000000142CE02B0(Object_142CE02B0*);   // 0x0000000142CE02B0
void sub_0000000142CF3EA0(Object_142CF3EA0*);   // 0x0000000142CF3EA0

// 0x0000000142CFE850
void sub_0000000142CFE850(Object_142CFE850* pArg1, void* pArg2)
{
    Object_142C98190 tLocal1;
    sub_0000000142C98190(&tLocal1, (Object_142C98190_1*)sub_0000000142C59D90(sub_0000000142CE02B0((Object_142CE02B0*)(&pArg1->n48))));
    Object_142CA2090_1* pLocal2 = (Object_142CA2090_1*)sub_0000000142C59D90(&tLocal1);
    Object_142CA7180* pLocal3 = (Object_142CA7180*)(&pArg1->n48);
    ((Object_142CA2090_5*)sub_0000000142CA7180(pLocal3, (long long)pArg2))->Object_142CA2090_5::Object_142CA2090_5(pLocal2);
    sub_0000000142CF3EA0((Object_142CF3EA0*)(&pArg1->n48));
    sub_0000000142CA0EB0((Object_140845CF0*)(&tLocal1));
}
