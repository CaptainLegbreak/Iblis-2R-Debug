// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14352B000;
struct Object_143502710;
struct Object_143502710_1;
struct Object_143502710_2;
struct Object_143502710
{
    long long _unk0x00[5];
};
struct Object_143502710_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143502710_2
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
};

void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140396840(void*);   // 0x0000000140396840
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
void* sub_00000001419B8230(void*);   // 0x00000001419B8230
void sub_0000000143502DF0(LootFilterString*);   // 0x0000000143502DF0
void* sub_000000014352B000(Object_14352B000*, void*, int, unsigned char*);   // 0x000000014352B000
// iblis: differs the caller takes 8 bytes

struct Path_143502710
{
    Path_143502710(void*, void*);   // 0x000000014144B080
    ~Path_143502710();   // 0x0000000140335510
    char a00[40];
};
struct Pointer_143502710
{
    ~Pointer_143502710();   // 0x0000000143503770
    void* a00;
};
struct Result_143502710
{
    Result_143502710(const Pointer_143502710&);   // 0x00000001435034A0
    ~Result_143502710();
    void* a00;
};
Pointer_143502710 sub_0000000143503510(void*, void*);   // 0x0000000143503510
Result_143502710 sub_00000001435033B0(void*);   // 0x00000001435033B0
struct Class_143502710
{
    Result_143502710 sub_0000000143502710(void* pArg3);
};

// 0x0000000143502710
Result_143502710 Class_143502710::sub_0000000143502710(void* pArg3)
{
    Path_143502710 tPath(sub_00000001419B8230(this), &((Object_143502710_1*)sub_0000000140396840(pArg3))->n00);
    sub_0000000143502DF0((LootFilterString*)(&tPath));
    sub_00000001403FEA90(&tPath, (void*)"/");
    void* pLocal4 = sub_000000014352B000((Object_14352B000*)((Object_143502710_2*)this)->p88, c_str(&tPath), 15, 0);
    if (!pLocal4)
    {
        return sub_00000001435033B0(0);
    }
    return Result_143502710(sub_0000000143503510(&pLocal4, &tPath));
}
