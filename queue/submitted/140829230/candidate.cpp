// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct D2ClientGlobalsStrc;
struct LootFilterString;
struct Object_1437A95D0;
struct Object_1437A95D0_3;
struct Object_140829230;
struct Object_140829230_1;
struct Object_140829230_2;
struct Object_140829230_3;
struct Object_140829230
{
    char _unk0x00[0x11FD];
    unsigned char n11FD;                // 0x11FD
};
struct Object_140829230_1
{
    void* _unk0x00[5];
};
struct Object_140829230_2
{
    void* _unk0x00[2];
};
struct Object_140829230_3
{
    long long _unk0x00[5];
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
int sub_00000001437A95D0(Object_1437A95D0_3*, unsigned long long, Object_1437A95D0*);   // 0x00000001437A95D0
bool sub_00000001437A9AF0(void*);   // 0x00000001437A9AF0
extern "C" char* strtok(char*, const char*);

// 0x0000000140829230
void* sub_0000000140829230(void* pArg1)
{
    int nLocal2;
    void* pLocal1 = Allocator_143E5C680(&nLocal2);
    void* pLocal3 = &((Object_140829230*)GetGlobalInitParams())->n11FD;
    Object_140829230_1 tLocal4;
    String_143E5C680(&tLocal4, pLocal3, (unsigned long long)pLocal1);
    if (bcIsStrNullOrEmpty((char*)c_str(&tLocal4)))
    {
        Object_140829230_2 tLocal5;
        sub_00000001437A9AF0(&tLocal5);
        Object_140829230_3 tLocal6;
        sub_00000001437A95D0((Object_1437A95D0_3*)(&tLocal6), 37, (Object_1437A95D0*)(&tLocal5));
        sub_0000000140387B90((LootFilterString*)(&tLocal4), strtok((char*)(&tLocal6), "-"));
    }
    sub_0000000140335390(pArg1, &tLocal4);
    FreeBuffer(*(Buffer*)(&tLocal4));
    return pArg1;
}
