// The names are placeholders.
void* sub_00000001403AAC20(void*);   // 0x00000001403AAC20
void* sub_000000014033A4F0(void*);   // 0x000000014033A4F0
void* sub_00000001403AAD40(void*);   // 0x00000001403AAD40

struct First_1403AACE0
{
    First_1403AACE0();                      // 0x00000001403AAC20
    char aData[0x20];
};
struct Second_1403AACE0
{
    Second_1403AACE0();                     // 0x000000014033A4F0
    char aData[0x8];
};
struct Third_1403AACE0
{
    Third_1403AACE0();                      // 0x00000001403AAD40
    char aData[0x8];
};
struct Object_1403AACE0
{
    First_1403AACE0 tFirst;                 // 0x00
    Second_1403AACE0 tSecond;               // 0x20
    Third_1403AACE0 tThird;                 // 0x28
    Object_1403AACE0();
};

// 0x00000001403AACE0
Object_1403AACE0::Object_1403AACE0()
{
}
