// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: eh:sc

struct Object_14351FDD0;
struct Object_14351FDD0
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403E5730(void*);   // 0x00000001403E5730
void sub_0000000141972F70(void*, void*, void*);   // 0x0000000141972F70
struct Base_14351FDD0
{
    Base_14351FDD0(void*);   // 0x00000001403397F0
    ~Base_14351FDD0();   // 0x0000000140335510
    char a00[8];
};
struct Class_14351FDD0 : Base_14351FDD0
{
    Class_14351FDD0(void* pArg2, void* pArg3);

};

// 0x000000014351FDD0
Class_14351FDD0::Class_14351FDD0(void* pArg2, void* pArg3)
    : Base_14351FDD0(pArg3)
{
    sub_0000000141972F70(this, sub_0000000140396840(pArg2), &((Object_14351FDD0*)sub_00000001403E5730(pArg2))->n00);
}
