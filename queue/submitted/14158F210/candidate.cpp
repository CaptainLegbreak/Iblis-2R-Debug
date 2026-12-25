// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384160;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_14158F210;
struct Object_14158F210_1;
struct Object_14158F210_2;
struct Object_14158F210_3;
struct Object_14158F210_4;
struct Object_14158F210_5;
struct Object_14158F210_6;
struct Object_14158F210
{
    void* _unk0x00[2];
};
struct Object_14158F210_1
{
    void* _unk0x00[2];
};
struct Object_14158F210_2
{
    void* _unk0x00[2];
};
struct Object_14158F210_3
{
    void* _unk0x00[2];
};
struct Object_14158F210_4
{
    void* _unk0x00[2];
};
struct Object_14158F210_5
{
    void* _unk0x00[6];
};
struct Object_14158F210_6
{
    long long _unk0x00[5];
};

extern char g_000000014AAE1D98[];   // 0x000000014AAE1D98
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_000000014036B0B0();   // 0x000000014036B0B0
bool sub_000000014036B300();   // 0x000000014036B300
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_0000000140404390();   // 0x0000000140404390
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_00000001404AAC70(Object_1404AAC70*, Object_1404AAC70_1*);   // 0x00000001404AAC70
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
unsigned short sub_0000000140F449C0(void*);   // 0x0000000140F449C0
void sub_0000000140FFCB40();   // 0x0000000140FFCB40
void* sub_00000001415BA5F0();   // 0x00000001415BA5F0
void sub_00000001415BA7C0(Object_14055F7C0*, void*, int, unsigned char, int*, void*, void*, void*, void*, unsigned char);   // 0x00000001415BA7C0
// iblis: differs the caller passes 1 byte

// 0x000000014158F210
void sub_000000014158F210()
{
    if (!sub_0000000140404390() && (!sub_000000014036B0B0() || !sub_0000000140336690()))
    {
        if (sub_000000014036B300())
        {
            sub_0000000140FFCB40();
            return;
        }
        Object_14158F210 tLocal2;
        void* pLocal1 = &tLocal2;
        unsigned short nLocal3 = sub_0000000140F449C0(from_c_str((Object_140384160*)pLocal1, (void*)"NoSDSwap"));
        void* pLocal4 = sub_00000001415BA5F0();
        Object_14158F210_1 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = sub_00000001404AAC00((Object_1404AAC00*)pLocal5);
        Object_14158F210_2 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10 = sub_00000001404AAC00((Object_1404AAC00*)pLocal8);
        Object_14158F210_3 tLocal12;
        void* pLocal11 = &tLocal12;
        void* pLocal13 = sub_00000001404AAC00((Object_1404AAC00*)pLocal11);
        Object_14158F210_4 tLocal15;
        void* pLocal14 = &tLocal15;
        void* pLocal16 = sub_00000001404AAC00((Object_1404AAC00*)pLocal14);
        Object_14158F210_5 tLocal18;
        void* pLocal17 = &tLocal18;
        void* pLocal19 = sub_00000001404AAC70((Object_1404AAC70*)pLocal17, (Object_1404AAC70_1*)g_000000014AAE1D98);
        unsigned char nLocal21;
        void* pLocal20 = Allocator_143E5C680(&nLocal21);
        void* pLocal22 = sub_0000000140F44550(nLocal3);
        Object_14158F210_6 tLocal23;
        String_143E5C680(&tLocal23, pLocal22, (unsigned long long)pLocal20);
        sub_00000001415BA7C0((Object_14055F7C0*)pLocal4, &tLocal23, 4, 0, (int*)pLocal19, pLocal16, pLocal13, pLocal10, pLocal7, 0);
        FreeBuffer(*(Buffer*)(&tLocal23));
    }
}
