// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C98490;
struct Object_142C98490_1;
struct Object_142CA21B0_1;
struct Object_142CA21B0_3;
struct Object_142CA7380;
struct Object_142CE0390;
struct Object_142CF4010;
struct Object_142CFE950;
struct Object_142CFE950
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_142C98490
{
    char _unk0x00[0x170];
};
struct Object_142CA21B0_3
{
    Object_142CA21B0_3(Object_142CA21B0_1*);   // 0x0000000142CA21B0
};

void* sub_0000000142C59DA0(void*);   // 0x0000000142C59DA0
void* sub_0000000142C98490(Object_142C98490*, Object_142C98490_1*);   // 0x0000000142C98490
float sub_0000000142CA0F60(void*);   // 0x0000000142CA0F60
void* sub_0000000142CA7380(Object_142CA7380*, long long);   // 0x0000000142CA7380
void* sub_0000000142CE0390(Object_142CE0390*);   // 0x0000000142CE0390
void sub_0000000142CF4010(Object_142CF4010*);   // 0x0000000142CF4010

// 0x0000000142CFE950
void sub_0000000142CFE950(Object_142CFE950* pArg1, void* pArg2)
{
    Object_142C98490 tLocal1;
    sub_0000000142C98490(&tLocal1, (Object_142C98490_1*)sub_0000000142C59DA0(sub_0000000142CE0390((Object_142CE0390*)(&pArg1->n48))));
    Object_142CA21B0_1* pLocal2 = (Object_142CA21B0_1*)sub_0000000142C59DA0(&tLocal1);
    Object_142CA7380* pLocal3 = (Object_142CA7380*)(&pArg1->n48);
    ((Object_142CA21B0_3*)sub_0000000142CA7380(pLocal3, (long long)pArg2))->Object_142CA21B0_3::Object_142CA21B0_3(pLocal2);
    sub_0000000142CF4010((Object_142CF4010*)(&pArg1->n48));
    sub_0000000142CA0F60(&tLocal1);
}
