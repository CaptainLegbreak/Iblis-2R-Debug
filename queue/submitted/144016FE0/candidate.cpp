// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_144016FE0;
struct Object_144016FE0_1;
struct Object_144016FE0_2;
struct Object_144016FE0_3;
struct Object_144016FE0_4;
struct Object_144016FE0_5;
struct Object_144016FE0_6;
struct Object_144016FE0
{
    void* _unk0x00[2];
};
struct Object_144016FE0_1
{
    void* _unk0x00[2];
};
struct Object_144016FE0_2
{
    void* _unk0x00[2];
};
struct Object_144016FE0_3
{
    void* _unk0x00[2];
};
struct Object_144016FE0_4
{
    void* _unk0x00[6];
};
struct Object_144016FE0_5
{
    void* _unk0x00[2];
};
struct Object_144016FE0_6
{
    long long _unk0x00[5];
};

extern void* g_000000014B84D760;   // 0x000000014B84D760
extern char g_000000014B84D850[];   // 0x000000014B84D850
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void* sub_0000000141598930(void*);   // 0x0000000141598930
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
bool sub_0000000143C64630();   // 0x0000000143C64630
// iblis: differs the result is used here

// 0x0000000144016FE0
void sub_0000000144016FE0(void* pArg1)
{
    if (sub_0000000143C64630())
    {
        void* pLocal1 = (void*)TIME_GetNanoseconds();
        void* pLocal2 = sub_000000014037A6E0(pLocal1, g_000000014B84D760);
        if ((long long)sub_0000000141598930(pLocal2) >= 5)
        {
            void* pLocal3 = sub_00000001415BA5F0();
            Object_144016FE0 tLocal5;
            void* pLocal4 = &tLocal5;
            void* pLocal6 = sub_00000001404AAC00((Object_1404AAC00*)pLocal4);
            Object_144016FE0_1 tLocal8;
            void* pLocal7 = &tLocal8;
            void* pLocal9 = sub_00000001404AAC00((Object_1404AAC00*)pLocal7);
            Object_144016FE0_2 tLocal11;
            void* pLocal10 = &tLocal11;
            void* pLocal12 = sub_00000001404AAC00((Object_1404AAC00*)pLocal10);
            Object_144016FE0_3 tLocal14;
            void* pLocal13 = &tLocal14;
            void* pLocal15 = sub_00000001404AAC00((Object_1404AAC00*)pLocal13);
            Object_144016FE0_4 tLocal17;
            void* pLocal16 = &tLocal17;
            void* pLocal18 = sub_00000001404AAC70((Object_1404AAC70*)pLocal16, (Object_1404AAC70_1*)g_000000014B84D850);
            int nLocal20;
            void* pLocal19 = Allocator_143E5C680(&nLocal20);
            Object_144016FE0_5 tLocal22;
            void* pLocal21 = &tLocal22;
            void* pLocal23 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal21, (void*)"ClientOutOfDate"));
            Object_144016FE0_6 tLocal24;
            String_143E5C680(&tLocal24, pLocal23, (unsigned long long)pLocal19);
            sub_00000001415BA7C0((Object_14055F7C0*)pLocal3, &tLocal24, 1, 0, (int*)pLocal18, pLocal15, pLocal12, pLocal9, pLocal6, 0);
            FreeBuffer(*(Buffer*)(&tLocal24));
            void* pLocal25 = (void*)TIME_GetNanoseconds();
            g_000000014B84D760 = pLocal25;
        }
    }
}
