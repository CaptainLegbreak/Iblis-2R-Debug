// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A0370;
struct Object_1433A0370_1;
struct Object_1433A0370_2;
struct Object_1433A0370
{
    void* Flink;                            // 0x00
    void* Blink;                            // 0x08
};
struct Object_1433A0370_1
{
    char _unk0x00[0x8];
    Object_1433A0370_2* Blink;              // 0x08
};
struct Object_1433A0370_2
{
    void* Flink;                            // 0x00
};


namespace pmD3DX12Residency { namespace Internal { void InsertTailList(Object_1433A0370_1* pHead, Object_1433A0370* pEntry); } }

// 0x00000001433A0370
void pmD3DX12Residency::Internal::InsertTailList(Object_1433A0370_1* pHead, Object_1433A0370* pEntry)
{
    pEntry->Flink = pHead;
    pEntry->Blink = pHead->Blink;
    pHead->Blink->Flink = pEntry;
    pHead->Blink = (Object_1433A0370_2*)pEntry;
}
