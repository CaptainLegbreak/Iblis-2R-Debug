// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14087C960;
struct Object_14087C960_1;
struct Object_14087C960_2;
struct Object_14087C960
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_14087C960_1
{
    void* _unk0x00[5];
};
struct Object_14087C960_2
{
    long long _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_0000000140868380(void*, void*);   // 0x0000000140868380
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
extern "C" char* strtok(char*, const char*);

// 0x000000014087C960
void sub_000000014087C960(Object_14087C960* pArg1)
{
    void* pLocal1 = pArg1->p08;
    Object_14087C960_1 tLocal2;
    sub_0000000140868380(pLocal1, &tLocal2);
    void* pLocal3 = (void*)",";
    void* pLocal4 = strtok((char*)sub_000000014033DC20(&tLocal2), (const char*)pLocal3);
    while (pLocal4)
    {
        void* pLocal5 = &pArg1->n10;
        Object_14087C960_2 tLocal6;
        sub_00000001403C2910(pLocal5, sub_000000014376CC50(&tLocal6, (void*)"sets %s;", pLocal4));
        FreeBuffer(*(Buffer*)(&tLocal6));
        pLocal4 = strtok(0, (const char*)pLocal3);
    }
    FreeBuffer(*(Buffer*)(&tLocal2));
}
