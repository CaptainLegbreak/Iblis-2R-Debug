// The code of 0x00000001402D9780 with other addresses and constants; the names are placeholders.
struct Object_1402D6340;
struct Object_1402D6340_1;
struct Object_1402D6340_2;
struct Object_1402D6340_3;
struct Object_1402D6340_4;
struct Object_1402D6340_5;
struct Object_1402D6340_5
{
    void* _unk0x00[2];
};
struct Object_1402D6340_4
{
    char _unk0x00[0x20];
};
struct Object_1402D6340_3
{
    char _unk0x00[0x10];
};
struct Object_1402D6340_2
{
    void* _unk0x00[2];
};
struct Object_1402D6340_1
{
    char _unk0x00[0x20];
};
struct Object_1402D6340
{
    char _unk0x00[0x10];
};

extern char g_000000014AF7F210[];   // 0x000000014AF7F210
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141ABC290(void*, int);   // 0x0000000141ABC290
void* sub_0000000141ABC300(void*, void*, void*);   // 0x0000000141ABC300
void* sub_0000000141ABC390(void*, int);   // 0x0000000141ABC390
void* sub_0000000141ABC440(void*, void*, void*);   // 0x0000000141ABC440

// 0x00000001402D6340
void sub_00000001402D6340()
{
    Object_1402D6340 tLocal1;
    sub_0000000141ABC290(&tLocal1, 1);
    Object_1402D6340_1 tLocal2;
    Object_1402D6340_2 tLocal3;
    void* pLocal4 = sub_0000000141ABC440(&tLocal2, sub_0000000141ABC390(&tLocal3, 0x7F800000), &tLocal1);
    Object_1402D6340_3 tLocal5;
    sub_0000000141ABC290(&tLocal5, 1);
    Object_1402D6340_4 tLocal6;
    Object_1402D6340_5 tLocal7;
    void* pLocal8 = sub_0000000141ABC440(&tLocal6, sub_0000000141ABC390(&tLocal7, 0x7F800000), &tLocal5);
    sub_0000000141ABC300(g_000000014AF7F210, pLocal8, pLocal4);
}
