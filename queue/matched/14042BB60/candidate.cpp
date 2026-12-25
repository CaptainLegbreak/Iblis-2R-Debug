// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_142A48200;
struct Object_14042BB60;
struct Object_14042BB60_1;
struct Object_14042BB60
{
    void* p00;                          // 0x00
};
struct Object_14042BB60_1
{
    long long _unk0x00[5];
};
struct Interface_14042BB60
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014042C6E0();   // 0x000000014042C6E0
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0
bool sub_00000001416CC810();   // 0x00000001416CC810
void* sub_0000000142A48200(Object_142A48200*, void*);   // 0x0000000142A48200
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50

// 0x000000014042BB60
void sub_000000014042BB60()
{
    void* pLocal1 = sub_000000014042C6E0();
    Object_14042BB60 tLocal2;
    tLocal2.p00 = sub_0000000140FFD0A0();
    if (!sub_00000001416CC810() && *(int*)((char*)&tLocal2 + 0) > 0 && *(int*)((char*)&tLocal2 + 4) > 0)
    {
        Object_14042BB60_1 tLocal3;
        sub_0000000142A48200((Object_142A48200*)pLocal1, sub_000000014376CC50(&tLocal3, (void*)"%dx%d", *(int*)((char*)&tLocal2 + 0), *(int*)((char*)&tLocal2 + 4)));
        FreeBuffer(*(Buffer*)(&tLocal3));
        ((Interface_14042BB60*)pLocal1)->vf2();
    }
}
