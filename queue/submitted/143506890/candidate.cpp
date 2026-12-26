// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Allocator_1436E8960;
struct Object_140384160;
struct Object_1434DB460;
struct Object_1434DBE50;
struct Object_1435070A0;
struct Object_143507D10;
struct Object_143507EC0;
struct Object_1435348C0;
struct Object_143506890;
struct Object_143506890_1;
struct Object_143506890_2;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[5];
};
struct Object_143506890_Base1 { void* _bytes[2]; };
struct Object_143506890_Base2 { void* _first; };
struct Object_143506890 : Object_143506890_Base1, Object_143506890_Base2
{
    char _unk0x18[0x68];
};
struct Object_143506890_1
{
    void* _unk0x00[3];
};
struct Object_143506890_2
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};

void* sub_0000000143506B20(void*, void*, void*);   // 0x0000000143506B20
void* sub_0000000143507050(void*);   // 0x0000000143507050
void sub_00000001435070A0(Object_1435070A0*, unsigned int);   // 0x00000001435070A0
int sub_0000000143507D10(Object_143507D10*);   // 0x0000000143507D10
bool sub_0000000143507EC0(Object_143507EC0*, void*, Object_140384160, void*);   // 0x0000000143507EC0
// iblis: differs an object is passed by value
bool sub_00000001435348C0(Object_1435348C0*, void*, unsigned int);   // 0x00000001435348C0
namespace bc { 
Allocator_1436E8960* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memcpy(void*, const void*, unsigned long long);

struct Class_143506890_0 : Object_143506890_Base1, Object_143506890_Base2
{
    Class_143506890_0();   // 0x0000000143506D20
    ~Class_143506890_0();   // 0x00000001434DBE50
    char _unk0x18[0x68];
};
struct Class_143506890_1
{
    Class_143506890_1(void*);   // 0x0000000143506C40
    ~Class_143506890_1();   // 0x00000001434DB460
    void* _unk0x00[3];
};

// 0x0000000143506890
unsigned char sub_0000000143506890(void* pArg1, void* pArg2)
{
    Class_143506890_0 tLocal1;
    if (!sub_0000000143507EC0((Object_143507EC0*)((Object_143506890*)&tLocal1), pArg1, Object_140384160((void*)"INDEX"), 0))
    {
        return 0;
    }
    void* pLocal3 = (void*)(unsigned long long)(unsigned int)sub_0000000143507D10((Object_143507D10*)(&(Object_143506890_Base2&)tLocal1));
    unsigned int nLocal4 = *(int*)((char*)&pLocal3 + 0) + 56;
    Class_143506890_1 tLocal5(bc::AllocatorInstance());
    sub_00000001435070A0((Object_1435070A0*)((Object_143506890_1*)&tLocal5), nLocal4);
    memcpy(sub_0000000143507050((Object_143506890_1*)&tLocal5), (const void*)"Path!STRING:0|Key!HEX:16|Tags!STRING:0|Install!STRING:0\n", 56);
    void* pLocal6 = sub_0000000143506B20((Object_143506890*)&tLocal1, &((Object_143506890_2*)sub_0000000143507050((Object_143506890_1*)&tLocal5))->n38, pLocal3);
    if (pLocal6 != pLocal3)
    {
        return 0;
    }
    unsigned char nLocal8 = (unsigned char)sub_00000001435348C0((Object_1435348C0*)pArg2, sub_0000000143507050((Object_143506890_1*)&tLocal5), nLocal4);
    return nLocal8;
}
