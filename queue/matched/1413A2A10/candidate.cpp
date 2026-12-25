// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413A2A10;
struct Object_1413A2A10
{
    void* _unk0x00[3];
};

struct Object_1413AE510
{
    void sub_00000001413AE510(void*);   // 0x00000001413AE510
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
void* sub_000000014121A880(void*);   // 0x000000014121A880

// 0x00000001413A2A10
void sub_00000001413A2A10(void* pArg1, void* pArg2)
{
    Object_1413A2A10 tLocal2;
    void* pLocal1 = &tLocal2;
    ((Object_1413AE510*)pArg1)->sub_00000001413AE510(sub_0000000140675A40(pLocal1, sub_000000014121A880(pArg2)));
    ((SharedRef_140679190*)pArg2)->SharedRef_140679190::~SharedRef_140679190();
}
