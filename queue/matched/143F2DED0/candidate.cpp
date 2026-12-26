// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140384160;
struct Object_1415EB980;
struct Object_143FB50D0;
struct Object_143F2DED0;
struct Object_143F2DED0_1;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    short _unk0x00[5];
};
struct Object_143F2DED0
{
    char _unk0x00[0x168];
    unsigned char n168;                 // 0x168
    char _unk0x169[0x277];
    void* p3E0;                         // 0x3E0
};
struct Object_143F2DED0_1
{
    long long _unk0x00[5];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_00000001415EB980(Object_1415EB980*, int, void*);   // 0x00000001415EB980
bool sub_0000000143F31BA0(void*);   // 0x0000000143F31BA0
void* sub_0000000143F31C10(void*);   // 0x0000000143F31C10
unsigned short sub_0000000143FB50D0(Object_143FB50D0*, int);   // 0x0000000143FB50D0

// 0x0000000143F2DED0
void sub_0000000143F2DED0(Object_143F2DED0* pArg1, int nArg2)
{
    if (pArg1->p3E0 && sub_0000000143F31BA0(&pArg1->n168))
    {
        void* pLocal1 = sub_0000000143F31C10(&pArg1->n168);
        unsigned short nLocal2 = sub_0000000143FB50D0((Object_143FB50D0*)pLocal1, nArg2);
        unsigned char nLocal4;
        Object_143F2DED0_1 tLocal3;
        String_143E5C680(&tLocal3, !nArg2 ? StrGetStringByKey(Object_140384160((void*)"LootFilterEquipment")) : StrGetStringByKey(Object_140384160((void*)"LootFilterMiscItems")), (unsigned long long)Allocator_143E5C680(&nLocal4));
        sub_000000014033DA40(&tLocal3, StrGetStringByKey(Object_140384160((void*)"LootFilterItemCount")), nLocal2);
        void* pLocal5 = pArg1->p3E0;
        sub_00000001415EB980((Object_1415EB980*)pLocal5, nArg2, &tLocal3);
        FreeBuffer(*(Buffer*)(&tLocal3));
    }
}
