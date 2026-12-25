// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403BBDC0;
struct Object_1403BBDC0_1;
struct Object_1403BBDC0
{
    long long _unk0x00[5];
};
struct Object_1403BBDC0_1
{
    void* _unk0x00[2];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void sub_00000001403B8B90(void*, ...);   // 0x00000001403B8B90
void sub_00000001403BBBF0(void*, void*, void*);   // 0x00000001403BBBF0
unsigned char sub_00000001403C4CE0(void*);   // 0x00000001403C4CE0

// 0x00000001403BBDC0
void sub_00000001403BBDC0(void* pArg1)
{
    Object_1403BBDC0 tLocal1;
    sub_00000001403BBBF0(&tLocal1, pArg1, (void*)" ");
    sub_00000001403B8B90((void*)"Executing Macro: %s", c_str(&tLocal1));
    Object_1403BBDC0_1 tLocal2;
    ((sub_00000001403C03E0_Pair*)(&tLocal1))->Make(&tLocal2);
    sub_00000001403C4CE0(&tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
