// The code of 0x00000001403AACE0 with other addresses and constants; the names are placeholders.
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001437AE100(void*);   // 0x00000001437AE100
void* sub_00000001419F7360(void*);   // 0x00000001419F7360

struct First_1419F7760
{
    First_1419F7760();                      // 0x0000000140339830
    char aData[0x28];
};
struct Second_1419F7760
{
    Second_1419F7760();                     // 0x00000001437AE100
    char aData[0x8];
};
struct Third_1419F7760
{
    Third_1419F7760();                      // 0x00000001419F7360
    char aData[0x8];
};
struct Object_1419F7760
{
    First_1419F7760 tFirst;                 // 0x00
    Second_1419F7760 tSecond;               // 0x30
    Third_1419F7760 tThird;                 // 0x30
    Object_1419F7760();
};

// 0x00000001419F7760
Object_1419F7760::Object_1419F7760()
{
}
