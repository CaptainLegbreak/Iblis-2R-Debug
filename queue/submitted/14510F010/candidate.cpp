// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14510F010;
struct Object_14510F010_1;
struct Object_14510F010
{
    unsigned char n00;                  // 0x00
};
struct Object_14510F010_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void Trap();   // 0x00000001450398C0
bool sub_00000001450D7AE0(void*);   // 0x00000001450D7AE0
void* sub_00000001450D82B0(void*);   // 0x00000001450D82B0

// 0x000000014510F010
void* sub_000000014510F010(Object_14510F010* pArg1)
{
    if (!sub_00000001450D7AE0(&pArg1->n00))
    {
        Trap();
    }
    return &((Object_14510F010_1*)sub_00000001450D82B0(&pArg1->n00))->n08;
}
