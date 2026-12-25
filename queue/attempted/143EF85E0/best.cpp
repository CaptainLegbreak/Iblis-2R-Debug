// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2UIWidgetStrc;
struct Handler_1406013D0;
struct Object_140384160;
struct Object_14074C0B0;
struct Object_143EF96F0;
struct StringView_1406013D0;
struct Object_143EF85E0;
struct Object_143EF85E0_1;
struct Object_143EF85E0_2;
struct Object_143EF85E0_3;
struct Object_143EF85E0_4;
struct Object_143EF85E0
{
    char _unk0x00[0x544];
    int n544;                           // 0x544
    char _unk0x548[0x2F8];
    void* p840;                         // 0x840
    char _unk0x848[0x28];
    unsigned char n870;                 // 0x870
};
struct Object_143EF85E0_1
{
    void* p00;                          // 0x00
};
struct Object_143EF85E0_2
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_143EF85E0_3
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_143EF85E0_4
{
    long long _unk0x00[5];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
void* sub_00000001406B4530();   // 0x00000001406B4530
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void sub_00000001415DE3C0(Handler_1406013D0*, int, StringView_1406013D0 const*);   // 0x00000001415DE3C0
void sub_00000001415DE6A0(void*, int);   // 0x00000001415DE6A0
bool sub_00000001415E72F0(D2UIWidgetStrc*);   // 0x00000001415E72F0
void* sub_0000000143EF9260(void*, void*);   // 0x0000000143EF9260
int sub_0000000143EF96F0(Object_143EF96F0*);   // 0x0000000143EF96F0
void* sub_0000000143EF9C20(void*);   // 0x0000000143EF9C20

// 0x0000000143EF85E0
void sub_0000000143EF85E0(Object_143EF85E0* pArg1)
{
    if (!sub_0000000143EF96F0((Object_143EF96F0*)pArg1))
    {
        void* pLocal1 = sub_00000001406B4530();
        if (pLocal1)
        {
            if (sub_00000001415E72F0((D2UIWidgetStrc*)pArg1) && sub_0000000143EF9C20(&pArg1->n870) > (void*)(long long)pArg1->n544)
            {
                void* pLocal2 = &pArg1->n870;
                if (((Object_143EF85E0_1*)sub_0000000143EF9260(pLocal2, (void*)(long long)pArg1->n544))->p00 == pArg1->p840)
                {
                    void* pLocal5;
                    if (sub_000000014074C0B0((Object_14074C0B0*)pArg1->p840))
                    {
                        Object_143EF85E0_2 tLocal4;
                        void* pLocal3 = &tLocal4;
                        pLocal5 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal3, (void*)"ChronicleCollapseListEntry"));
                    }
                    else
                    {
                        Object_143EF85E0_3 tLocal7;
                        void* pLocal6 = &tLocal7;
                        pLocal5 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal6, (void*)"ChronicleExpandListEntry"));
                    }
                    void* pLocal8 = pLocal5;
                    Object_143EF85E0_4 tLocal9;
                    unsigned short nLocal10;
                    sub_00000001403353E0(&tLocal9, pLocal8, (unsigned long long)sub_0000000140335370(&nLocal10));
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 0, (StringView_1406013D0 const*)(&tLocal9));
                    FreeBuffer(*(Buffer*)(&tLocal9));
                    return;
                }
            }
            sub_00000001415DE6A0(pLocal1, 0);
        }
    }
}
