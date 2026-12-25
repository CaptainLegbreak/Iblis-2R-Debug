// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D7E690;
struct Object_144945B70;
struct Object_143D7D0F0;
struct Object_143D7D0F0_1;
struct Object_143D7D0F0_2;
struct Object_143D7D0F0_3;
struct Object_143D7D0F0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143D7D0F0_1
{
    void* _unk0x00[3];
};
struct Object_143D7D0F0_2
{
    long long _unk0x00[5];
};
struct Object_143D7D0F0_3
{
    long long _unk0x00[5];
};

struct sub_0000000140064930_Slot
{
    ~sub_0000000140064930_Slot();   // 0x0000000140356920
    void* _unk0x00[1];
};
extern char g_0000000148643461[];   // 0x0000000148643461
extern char g_0000000148643462[];   // 0x0000000148643462
extern char g_0000000148643463[];   // 0x0000000148643463
void* Erase(void*, void*);   // 0x00000001403BFE60
void sub_0000000143D7E690(Object_143D7E690**, void*, void*, void*, void*);   // 0x0000000143D7E690
void sub_0000000143D805D0(void*, void*);   // 0x0000000143D805D0
void* sub_0000000143D81050(void*);   // 0x0000000143D81050
void* sub_0000000143D81DE0(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000143D81DE0
void sub_0000000143D838C0(void*);   // 0x0000000143D838C0
void* sub_0000000144945B70(Object_144945B70*, void*, void*);   // 0x0000000144945B70

// 0x0000000143D7D0F0
void sub_0000000143D7D0F0(Object_143D7D0F0* pArg1, void* pArg2)
{
    Erase(&pArg1->n08, pArg2);
    if (pArg1->p00)
    {
        void* pLocal1 = sub_0000000143D81050(pArg1->p00);
        Object_143D7D0F0_1 tLocal3;
        void* pLocal2 = &tLocal3;
        void* pLocal4 = pArg1;
        void* pLocal5 = (void*)sub_0000000143D7E690;
        Object_143D7D0F0_2 tLocal6;
        sub_0000000143D805D0(&tLocal6, sub_0000000143D81DE0(pLocal2, &pLocal5, &pLocal4, (void*)"", g_0000000148643461, g_0000000148643462, g_0000000148643463));
        Object_143D7D0F0_3 tLocal7;
        sub_0000000144945B70((Object_144945B70*)pLocal1, &tLocal7, &tLocal6);
        ((sub_0000000140064930_Slot*)(&tLocal7))->sub_0000000140064930_Slot::~sub_0000000140064930_Slot();
        sub_0000000143D838C0(&tLocal6);
    }
}
