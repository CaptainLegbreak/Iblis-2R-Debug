// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_1406927F0;
struct Object_1406927F0_1;
struct Object_1406927F0_2;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_1406927F0
{
    char _unk0x00[0x30];
};
struct Object_1406927F0_1
{
    long long _unk0x00[5];
};
struct Object_1406927F0_2
{
    Object_1406927F0_2() = default; Object_1406927F0_2(int);
    int _unk0x00[3];
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void sub_0000000140695D60(void*, void*, void*);   // 0x0000000140695D60
void sub_0000000140696050(void*);   // 0x0000000140696050
unsigned short sub_0000000140F449C0(Object_140384160);   // 0x0000000140F449C0
// iblis: differs an object is passed by value
unsigned short sub_0000000140F44A10(void*, unsigned short);   // 0x0000000140F44A10
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

struct Frame_1406927F0_1
{
    unsigned char nLocal3;
    unsigned short nLocal5;
    unsigned short nLocal9;
};

// 0x00000001406927F0
unsigned short sub_00000001406927F0(int nArg1)
{
    Frame_1406927F0_1 tFrame1;
    void* pLocal1 = (void*)15;
    Object_1406927F0 tLocal2;
    sub_0000000140695D60(&tLocal2, (void*)"HeraldName", Allocator_143E5C680(&tFrame1.nLocal3));
    Object_1406927F0_1 tLocal4;
    sub_00000001403C2910(&tLocal2, sub_000000014376F6D0(&tLocal4, nArg1));
    FreeBuffer(*(Buffer*)(&tLocal4));
    tFrame1.nLocal5 = sub_0000000140F449C0(Object_140384160((void*)"HeraldName1"));
    Object_1406927F0_2 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = ((sub_00000001403C03E0_Pair*)(&tLocal2))->Make(pLocal6);
    tFrame1.nLocal9 = sub_0000000140F44A10(pLocal8, tFrame1.nLocal5);
    sub_0000000140696050(&tLocal2);
    return (unsigned short)tFrame1.nLocal9;
}
