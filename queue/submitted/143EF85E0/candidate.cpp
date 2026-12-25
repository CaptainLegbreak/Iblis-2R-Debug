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
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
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
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001406B4530();   // 0x00000001406B4530
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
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
                    void* pLocal3 = sub_000000014074C0B0((Object_14074C0B0*)pArg1->p840) ? StrGetStringByKey(Object_140384160((void*)"ChronicleCollapseListEntry")) : StrGetStringByKey(Object_140384160((void*)"ChronicleExpandListEntry"));
                    unsigned short nLocal5;
                    Object_143EF85E0_2 tLocal4;
                    String_143E5C680(&tLocal4, pLocal3, (unsigned long long)Allocator_143E5C680(&nLocal5));
                    sub_00000001415DE3C0((Handler_1406013D0*)pLocal1, 0, (StringView_1406013D0 const*)(&tLocal4));
                    FreeBuffer(*(Buffer*)(&tLocal4));
                    return;
                }
            }
            sub_00000001415DE6A0(pLocal1, 0);
        }
    }
}
