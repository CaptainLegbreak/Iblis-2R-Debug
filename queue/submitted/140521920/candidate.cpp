// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FJSONUtils;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_14052EA20;
struct Object_1405EF340;
struct Object_140521920;
struct Object_140521920_1;
struct Object_140521920_2;
struct Object_140521920_3;
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[39];
};
struct Object_14052EA20
{
    Object_14052EA20(void*);   // 0x000000014052EA20
    Object_14052EA20(const Object_14052EA20&);
    void* _unk0x00[1];
};
struct Object_140521920
{
    long long _unk0x00[12];
};
struct Object_140521920_1
{
    void* p00;                          // 0x00
};
struct Object_140521920_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140521920_3
{
    char _unk0x00[0x1918];
    unsigned char n1918;                // 0x1918
};

extern void* g_0000000149965128;   // 0x0000000149965128
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void sub_00000001403FC450(void*);   // 0x00000001403FC450
void* sub_00000001403FF9C0(void*, void*);   // 0x00000001403FF9C0
void sub_00000001405E48C0(void*, Object_14052EA20);   // 0x00000001405E48C0
// iblis: differs an object is passed by value
void sub_00000001405EF340(Object_1405EF340*, Object_14052EA20);   // 0x00000001405EF340
// iblis: differs an object is passed by value
bool sub_00000001419C9270(FJSONUtils*, Object_1403558F0);   // 0x00000001419C9270
// iblis: differs an object is passed by value

// 0x0000000140521920
void sub_0000000140521920(Object_140521920_3* pArg1)
{
    Object_140521920 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal1), Object_1403558F0(g_0000000149965128)))
    {
        void* pLocal2;
        sub_000000014035CE50(&tLocal1, &pLocal2, (void*)"config");
        void* pLocal4;
        void* pLocal3 = &pLocal4;
        void* pLocal5;
        if (sub_0000000140357070(&pLocal2, ((Object_140521920_1*)sub_00000001403541B0((void**)pLocal3, (void**)View((Object_14035E5A0*)(&tLocal1), &pLocal5)))->p00))
        {
            void* pLocal6 = &((Object_140521920_2*)sub_00000001403574D0(&pLocal2))->n10;
            void* pLocal7;
            sub_00000001403FF9C0(pLocal6, &pLocal7);
            void* pLocal8 = pArg1;
            sub_00000001405E48C0(pLocal8, Object_14052EA20(&pLocal7));
            void* pLocal9 = &pArg1->n1918;
            sub_00000001405EF340((Object_1405EF340*)pLocal9, Object_14052EA20(&pLocal7));
            sub_00000001403FC450(&pLocal7);
        }
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}
