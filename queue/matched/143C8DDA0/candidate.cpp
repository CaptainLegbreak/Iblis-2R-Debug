// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403A72B0;
struct Object_1403D4670;
struct Object_1416935D0_1;
struct Object_143C6A4E0;
struct Object_143D8B7F0;
struct Object_143DA5F10;
struct Object_14483DC60;
struct Object_143C8DDA0;
struct Object_143C8DDA0_1;
struct Object_143C8DDA0_2;
struct Object_143C8DDA0_3;
struct Object_143C8DDA0_4;
struct Object_143C8DDA0_5;
struct Object_143C8DDA0_6;
struct Object_143C8DDA0_7;
struct Object_143C8DDA0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x284F];
    void* p2878;                        // 0x2878
};
struct Object_143C8DDA0_1
{
    char _unk0x00[0x208];
    unsigned char n208;                 // 0x208
};
struct Object_143C8DDA0_2
{
    void* _unk0x00[3];
};
struct Object_143C8DDA0_3
{
    char _unk0x00[0x208];
    unsigned char n208;                 // 0x208
};
struct Object_143C8DDA0_4
{
    void* _unk0x00[5];
};
struct Object_143C8DDA0_5
{
    void* p00;                          // 0x00
};
struct Object_143C8DDA0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143C8DDA0_7
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_000000014162B6A0(void*);   // 0x000000014162B6A0
void* sub_000000014168FEE0(void*);   // 0x000000014168FEE0
void sub_0000000141691ED0(void*);   // 0x0000000141691ED0
void* sub_00000001416932A0(void*);   // 0x00000001416932A0
void* sub_00000001416935D0(Object_1416935D0_1*);   // 0x00000001416935D0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
unsigned char sub_0000000142959540(void*);   // 0x0000000142959540
unsigned char sub_00000001429596E0(void*, int);   // 0x00000001429596E0
void sub_0000000142959A60();   // 0x0000000142959A60
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000143C677E0(void*);   // 0x0000000143C677E0
int sub_0000000143C69910(void*);   // 0x0000000143C69910
void* sub_0000000143C69950(void*);   // 0x0000000143C69950
void* sub_0000000143C69970(void*);   // 0x0000000143C69970
void* sub_0000000143C699B0(void*);   // 0x0000000143C699B0
void* sub_0000000143C6A4C0(void*);   // 0x0000000143C6A4C0
void* sub_0000000143C6A4E0(Object_143C6A4E0*);   // 0x0000000143C6A4E0
void* sub_0000000143C6A540(void*);   // 0x0000000143C6A540
void* sub_0000000143C6A560(void*);   // 0x0000000143C6A560
void* sub_0000000143C7D580(void*);   // 0x0000000143C7D580
void sub_0000000143C8AA10(void*);   // 0x0000000143C8AA10
void sub_0000000143C907D0(void*, unsigned char);   // 0x0000000143C907D0
void* sub_0000000143C940E0(void*);   // 0x0000000143C940E0
void sub_0000000143C9A0F0(void*);   // 0x0000000143C9A0F0
void* sub_0000000143C9A5B0(void*);   // 0x0000000143C9A5B0
void* sub_0000000143CA03E0(void*);   // 0x0000000143CA03E0
void* sub_0000000143CA0570(void*);   // 0x0000000143CA0570
void* sub_0000000143D8B7F0(Object_143D8B7F0*);   // 0x0000000143D8B7F0
void sub_0000000143DA5F10(Object_143DA5F10*, void*, void*);   // 0x0000000143DA5F10
void sub_0000000143DA6690(void*, void*);   // 0x0000000143DA6690
void* sub_000000014483DC60(Object_14483DC60*);   // 0x000000014483DC60

// 0x0000000143C8DDA0
void sub_0000000143C8DDA0(Object_143C8DDA0* pArg1)
{
    if (pArg1->p2878)
    {
        void* pLocal1 = sub_0000000143C940E0(pArg1->p2878);
        sub_000000014294E2D0((void*)"Rich Presence Queue Size: %zu", sub_000000014483DC60((Object_14483DC60*)pLocal1));
    }
    if (sub_0000000142959540((void*)"BGS Friends"))
    {
        void* pLocal2 = sub_0000000143D8B7F0((Object_143D8B7F0*)(&pArg1->n00));
        if (pLocal2)
        {
            Object_143C8DDA0_1* pLocal3 = (Object_143C8DDA0_1*)sub_0000000143CA03E0(pLocal2);
            for (; pLocal3 != sub_0000000143CA0570(pLocal2); pLocal3 = (Object_143C8DDA0_1*)(&pLocal3->n208))
            {
                if (sub_00000001429596E0(c_str(sub_0000000143C6A4E0((Object_143C6A4E0*)pLocal3)), 2))
                {
                    void* aLocal4[] = { (void*)"Offline", (void*)"Away", (void*)"Busy", (void*)"Online" };
                    sub_000000014294E2D0((void*)"Account Status: %s", aLocal4[sub_0000000143C69910(sub_0000000143C6A540(pLocal3))]);
                    sub_000000014294E2D0((void*)"Rich Presence: %s", c_str(sub_0000000143C69950(sub_0000000143C6A540(pLocal3))));
                    if (sub_00000001403A72B0((Object_1403A72B0*)sub_0000000143C69970(sub_0000000143C6A540(pLocal3))))
                    {
                        sub_000000014294E2D0((void*)"Character: %s", c_str(sub_0000000143C7D580(sub_0000000143C69970(sub_0000000143C6A540(pLocal3)))));
                    }
                    if (sub_000000014162B6A0(sub_0000000143C699B0(sub_0000000143C6A540(pLocal3))))
                    {
                        sub_000000014294E2D0((void*)"Active Game: %s", c_str(sub_0000000143C677E0(sub_0000000143C9A5B0(sub_0000000143C699B0(sub_0000000143C6A540(pLocal3))))));
                    }
                    sub_0000000142959A60();
                }
            }
        }
        void* pLocal5;
        if (sub_000000014294EC40((void*)"Refresh Friends List", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f)))
        {
            sub_0000000143C8AA10(pArg1);
        }
        sub_0000000142959A60();
    }
    if (sub_0000000142959540((void*)"BGS Block List"))
    {
        Object_143C8DDA0_2 tLocal6;
        sub_000000014168FEE0(&tLocal6);
        void* pLocal7 = &pArg1->n28;
        sub_0000000143DA6690(pLocal7, &tLocal6);
        Object_143C8DDA0_3* pLocal8 = (Object_143C8DDA0_3*)sub_00000001416932A0(&tLocal6);
        for (; pLocal8 != sub_00000001416935D0((Object_1416935D0_1*)(&tLocal6)); pLocal8 = (Object_143C8DDA0_3*)(&pLocal8->n208))
        {
            sub_000000014294E2D0((void*)"%s", c_str(sub_0000000143C6A4E0((Object_143C6A4E0*)pLocal8)));
            sub_0000000142996790(0.0f, -1.0f);
            Object_143C8DDA0_4 tLocal9;
            InlineString16(&tLocal9);
            sub_00000001404109E0(&tLocal9, (void*)"Unblock %lu", ((Object_143C8DDA0_5*)sub_0000000143C6A560(pLocal8))->p00);
            void* pLocal11;
            void* pLocal10 = sub_00000001403D4670((Object_1403D4670*)(&pLocal11), 0.0f, 0.0f);
            void* pLocal12 = c_str(&tLocal9);
            if (sub_000000014294EC40(pLocal12, pLocal10))
            {
                Object_143C8DDA0_6 tLocal13 = {};
                Object_143C8DDA0_7 tLocal14;
                sub_0000000143C907D0(&tLocal14, tLocal13.n00);
                void* pLocal15 = &pArg1->n28;
                sub_0000000143DA5F10((Object_143DA5F10*)pLocal15, sub_0000000143C6A4C0(pLocal8), &tLocal14);
                sub_0000000143C9A0F0(&tLocal14);
            }
            FreeBuffer(*(Buffer*)(&tLocal9));
        }
        sub_0000000142959A60();
        sub_0000000141691ED0(&tLocal6);
    }
}
