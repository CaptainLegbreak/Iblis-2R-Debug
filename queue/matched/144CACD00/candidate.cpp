// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144CACD00;
struct Object_144CACD00_1;
struct Object_144CACD00_2;
struct Object_144CACD00_3;
struct Object_144CACD00_4;
struct Object_144CACD00
{
    long long _unk0x00[6];
};
struct Object_144CACD00_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
};
struct Object_144CACD00_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};
struct Object_144CACD00_3
{
    void* _unk0x00[6];
};
struct Object_144CACD00_4
{
    void* _unk0x00[6];
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001449CF110(void*, void*);   // 0x00000001449CF110
float sub_00000001449D46B0(void*);   // 0x00000001449D46B0
int sub_0000000144A39CD0(void*);   // 0x0000000144A39CD0
void* sub_0000000144AB6B90(void*, int);   // 0x0000000144AB6B90
void sub_0000000144BE1EF0(void*);   // 0x0000000144BE1EF0
void sub_0000000144BE1F50(void*);   // 0x0000000144BE1F50
void sub_0000000144CA7BD0(void*, void*, void*);   // 0x0000000144CA7BD0
bool sub_0000000144CA81A0(void*, void*, void*);   // 0x0000000144CA81A0
void* sub_0000000144CAFF30(void*);   // 0x0000000144CAFF30
bool sub_0000000144CB02D0(void*);   // 0x0000000144CB02D0

// 0x0000000144CACD00
void sub_0000000144CACD00(Object_144CACD00_2* pArg1, Object_144CACD00_1* pArg2)
{
    Object_144CACD00 tLocal1;
    sub_0000000144BE1EF0(&tLocal1);
    if (!sub_0000000144A39CD0(pArg2->p08))
    {
        void* pLocal2 = &pArg1->n30;
        if (!sub_0000000144CA81A0(pLocal2, pArg2->p18, &tLocal1))
        {
            void* pLocal3 = &pArg1->n08;
            Object_144CACD00_3 tLocal5;
            void* pLocal4 = &tLocal5;
            sub_0000000144CA7BD0(pLocal3, sub_0000000144AB6B90(pLocal4, 0xBC0), &tLocal1);
            sub_0000000144BE1F50(&tLocal1);
            return;
        }
    }
    char aLocal6[8];
    sub_0000000144AB6B90(aLocal6, sub_0000000144A39CD0(pArg2->p08));
    if (sub_0000000144CB02D0(pArg2->p08))
    {
        char aLocal7[40];
        Erase(aLocal7, sub_0000000144CAFF30(pArg2->p08));
    }
    void* pLocal8 = &pArg1->n08;
    Object_144CACD00_4 tLocal10;
    void* pLocal9 = &tLocal10;
    sub_0000000144CA7BD0(pLocal8, sub_00000001449CF110(pLocal9, aLocal6), &tLocal1);
    sub_00000001449D46B0(aLocal6);
    sub_0000000144BE1F50(&tLocal1);
}
