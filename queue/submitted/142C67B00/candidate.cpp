// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C98490;
struct Object_142C98490_1;
struct Object_142CA21B0_1;
struct Object_142C67B00;
struct Object_142C67B00
{
    long long _unk0x00[46];
};

struct Object_142CA21B0_3
{
    Object_142CA21B0_3(Object_142CA21B0_1*);   // 0x0000000142CA21B0
    void* _unk0x00[1];
};
struct Element_142BEBA80
{
    ~Element_142BEBA80();   // 0x0000000142CA0F60
    void* _unk0x00[1];
};
void* sub_0000000142C59DA0(void*);   // 0x0000000142C59DA0
void* sub_0000000142C98490(Object_142C98490*, Object_142C98490_1*);   // 0x0000000142C98490

// 0x0000000142C67B00
void sub_0000000142C67B00(void* pArg1, void* pArg2)
{
    Object_142C67B00 tLocal1;
    sub_0000000142C98490((Object_142C98490*)(&tLocal1), (Object_142C98490_1*)sub_0000000142C59DA0(pArg1));
    ((Object_142CA21B0_3*)pArg1)->Object_142CA21B0_3::Object_142CA21B0_3((Object_142CA21B0_1*)sub_0000000142C59DA0(pArg2));
    ((Object_142CA21B0_3*)pArg2)->Object_142CA21B0_3::Object_142CA21B0_3((Object_142CA21B0_1*)sub_0000000142C59DA0(&tLocal1));
    ((Element_142BEBA80*)(&tLocal1))->Element_142BEBA80::~Element_142BEBA80();
}
