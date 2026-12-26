// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140526090;
struct Object_140526090_1;
struct Object_140526090
{
    long long _unk0x00[1];
};
struct Object_140526090_1
{
    long long _unk0x00[1];
};

struct Temp_140335510
{
    Temp_140335510(void*, void*, void*);   // 0x000000014376CC50
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    void* aData[5];
};
Temp_140335510 Made_1403353E0(void*, void*);   // 0x00000001403353E0
// iblis: differs a constructor
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
int sub_00000001404E1570(void*, void*, long long, long long, long long*, int);   // 0x00000001404E1570

// 0x0000000140526090
void* sub_0000000140526090(void* pArg1, int nArg2, unsigned char nArg3)
{
    unsigned short nLocal1 = 0xE00D;
    Object_140526090 tLocal2 = {};
    sub_00000001404E1570(&nLocal1, (void*)1, (long long)(&tLocal2), 8, 0, 8);
    unsigned short nLocal3 = *(unsigned short*)&nArg2;
    Object_140526090_1 tLocal4 = {};
    sub_00000001404E1570(&nLocal3, (void*)1, (long long)(&tLocal4), 8, 0, 8);
    unsigned char nLocal5;
    sub_0000000140335390(pArg1, (void*)&(const Temp_140335510&)(nArg3 ? Temp_140335510((void*)"%s+%s", &tLocal2, &tLocal4) : Made_1403353E0(&tLocal4, Allocator_143E5C680(&nLocal5))));
    return pArg1;
}
