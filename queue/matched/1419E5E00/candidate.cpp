// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140079380;
struct Object_1403B8A10;
struct Object_1419E54C0;
struct Object_1419E8120;
struct Object_1419E5E00;
struct Object_1419E5E00_1;
struct Object_1419E5E00_2;
struct Object_1419E5E00_3;
struct Object_1419E5E00_4;
struct Object_1419E5E00_5;
struct Object_1419E5E00_6;
struct Object_1419E5E00_7;
struct Object_1419E5E00_8;
struct Object_1419E5E00
{
    void* p00;                          // 0x00
    void* a08[5];
};
struct Object_1419E5E00_1
{
    unsigned char _unk0x00;
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int _unk0x04;
    void* p08;                          // 0x08
};
struct Object_1419E5E00_2
{
    void* _unk0x00[5];
};
struct Object_1419E5E00_3
{
    void* _unk0x00[5];
};
struct Object_1419E5E00_4
{
    void* _unk0x00[5];
};
struct Object_1419E5E00_5
{
    void* _unk0x00[5];
};
struct Object_1419E5E00_6
{
    void* _unk0x00[5];
};
struct Object_1419E5E00_7
{
    void* _unk0x00[5];
};
struct Object_1419E5E00_8
{
    long long _unk0x00[5];
};

extern Object_1419E54C0* g_000000014AF75448;   // 0x000000014AF75448
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void* sub_00000001403B2C60(void*, void*);   // 0x00000001403B2C60
void* sub_00000001403B5E00(void*);   // 0x00000001403B5E00
void sub_00000001403B6300(Object_140079380*);   // 0x00000001403B6300
void sub_00000001403B8A10(Object_1403B8A10*, long long);   // 0x00000001403B8A10
void sub_00000001419E54C0();   // 0x00000001419E54C0
void sub_00000001419E5660(void*);   // 0x00000001419E5660
void sub_00000001419E59D0(void*);   // 0x00000001419E59D0
void* sub_00000001419E8120(Object_1419E8120*);   // 0x00000001419E8120
void* operator new(unsigned long long);   // 0x00000001437D54F0

// one object in the frame
struct Group_1419E5E00_8
{
    Object_1419E5E00_7 tLocal8;
    Object_1419E5E00_8 tLocal9;
};

// 0x00000001419E5E00
void sub_00000001419E5E00()
{
    if (g_000000014AF75448)
    {
        return;
    }
    Object_1419E5E00 tLocal1;
    Object_1419E5E00_1 tLocal2;
    String_143E5C680(&tLocal1.a08, (void const*)"reset_cvars", (unsigned long long)Allocator_143E5C680(&tLocal2));
    Object_1419E5E00_2 tLocal3;
    String_143E5C680(&tLocal3, (void const*)"Reset all cvars to their default values", (unsigned long long)Allocator_143E5C680(&tLocal2.n01));
    Object_1419E5E00_3 tLocal4;
    sub_00000001403B2C60(&tLocal4, (void*)sub_00000001419E5660);
    Object_1419E5E00_4 tLocal5;
    sub_00000001403B5E00(&tLocal5);
    Object_1419E5E00_5 tLocal6;
    String_143E5C680(&tLocal6, (void const*)"print_cvars", (unsigned long long)Allocator_143E5C680(&tLocal2.n02));
    Object_1419E5E00_6 tLocal7;
    String_143E5C680(&tLocal7, (void const*)"Print the current value of all CVars", (unsigned long long)Allocator_143E5C680(&tLocal2.n03));
    Group_1419E5E00_8 tGroup8;

    sub_00000001403B2C60(&tGroup8.tLocal8, (void*)sub_00000001419E59D0);
    sub_00000001403B5E00(&tGroup8.tLocal9);
    sub_00000001403B8A10((Object_1403B8A10*)(&tLocal1.a08), 2);
    tLocal2.p08 = operator new(152);
    g_000000014AF75448 = tLocal2.p08 ? (Object_1419E54C0*)sub_00000001419E8120((Object_1419E8120*)tLocal2.p08) : 0;
    sub_00000001419E54C0();
    VectorDestructorIterator((long long)(&tLocal1.a08), 160, 2, (void(*)(void*))sub_00000001403B6300);
}
