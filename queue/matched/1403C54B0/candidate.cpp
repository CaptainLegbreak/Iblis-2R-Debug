// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4970;
struct sub_00000001403E4A00_Object;
struct Object_1403C54B0;
struct Object_1403C54B0_1;
struct Object_1403C54B0_2;
struct Object_1403C54B0_3;
struct Object_1403C54B0
{
    void* _unk0x00[3];
    int n18;                            // 0x18
    int _unk0x1C;
};
struct Object_1403C54B0_1
{
    void* _unk0x00[5];
};
struct Object_1403C54B0_2
{
    long long _unk0x00[6];
};
struct Object_1403C54B0_3
{
    void* p00;                          // 0x00
};

extern char g_0000000149D35120[];   // 0x0000000149D35120
extern char g_0000000149D35148[];   // 0x0000000149D35148
extern bool g_0000000149D351C8;   // 0x0000000149D351C8
void* sub_00000001403C6020(void*, void*);   // 0x00000001403C6020
void* sub_00000001403D2C70(void*, void*);   // 0x00000001403D2C70
void* sub_00000001403D4130(void*);   // 0x00000001403D4130
void* sub_00000001403D4190(void*);   // 0x00000001403D4190
void* sub_00000001403D4970(Object_1403D4970*, void*, void*);   // 0x00000001403D4970
void sub_00000001403D5120(void*);   // 0x00000001403D5120
void sub_00000001403D5150(void*);   // 0x00000001403D5150
void sub_00000001403D5790(void*, void*);   // 0x00000001403D5790
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001403E45F0(void*);   // 0x00000001403E45F0
void* sub_00000001403E4A00(sub_00000001403E4A00_Object*);   // 0x00000001403E4A00
// iblis: differs the result is used here
void sub_00000001403E4E80(void*, void*);   // 0x00000001403E4E80
void sub_00000001403E5310(void*, void*);   // 0x00000001403E5310
void* sub_00000001403E5790(void*);   // 0x00000001403E5790

// one object in the frame
struct Group_1403C54B0_2
{
    Object_1403C54B0 tLocal2;
    void* pLocal3;
};

// 0x00000001403C54B0
void sub_00000001403C54B0()
{
    if (sub_00000001403E45F0(g_0000000149D35148))
    {
        return;
    }
    if (g_0000000149D351C8)
    {
        return;
    }
    void* pLocal1 = sub_00000001403E4A00((sub_00000001403E4A00_Object*)g_0000000149D35148);
    Group_1403C54B0_2 tGroup2;

    sub_00000001403D4190(&tGroup2.tLocal2);
    tGroup2.tLocal2.n18 = 0;
    sub_00000001403D4130(&tGroup2.pLocal3);
    sub_00000001403D5790(g_0000000149D35120, &tGroup2.tLocal2);
    sub_00000001403D5120(&tGroup2.tLocal2);
    void* pLocal4 = sub_00000001403E5790(pLocal1);
    sub_00000001403E5310(g_0000000149D35120, pLocal4);
    unsigned long long nLocal5 = 0;
    for (; (void*)nLocal5 < pLocal4; ++nLocal5)
    {
        Object_1403C54B0_1 tLocal7;
        void* pLocal6 = &tLocal7;
        void* pLocal9;
        Object_1403C54B0_2 tLocal8;
        sub_00000001403E4E80(g_0000000149D35120, sub_00000001403D4970((Object_1403D4970*)(&tLocal8), sub_00000001403C6020(pLocal6, ((Object_1403C54B0_3*)sub_00000001403D2C70(&pLocal9, &nLocal5))->p00), (void*)100));
        sub_00000001403D5150(&tLocal8);
    }
    g_0000000149D351C8 = 1;
}
