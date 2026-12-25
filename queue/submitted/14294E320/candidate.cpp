// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct Object_14294E320;
struct Object_14294E320_1;
struct Object_14294E320
{
    char _unk0x00[0x83];
    unsigned char n83;                  // 0x83
};
struct Object_14294E320_1
{
    char _unk0x00[0x3278];
    unsigned char n3278;                // 0x3278
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void sub_0000000142962180(void*, void*, int);   // 0x0000000142962180
void* sub_000000014298C300();   // 0x000000014298C300
int sub_0000000142A0F960(void*, void*, void*, void*);   // 0x0000000142A0F960

// 0x000000014294E320
void sub_000000014294E320(void* pArg1, void* pArg2)
{
    Object_14294E320* pLocal1 = (Object_14294E320*)sub_000000014298C300();
    if (pLocal1->n83)
    {
        return;
    }
    Object_14294E320_1* pLocal2 = (Object_14294E320_1*)GImGui_00000001434F0E50;
    void* pLocal3 = (char*)pLocal2 + sub_0000000142A0F960(&pLocal2->n3278, (void*)3073, pArg1, pArg2) + 12920;
    sub_0000000142962180(&pLocal2->n3278, pLocal3, 1);
}
