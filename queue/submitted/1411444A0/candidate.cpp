// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_1411444A0;
struct Object_1411444A0_1;
struct Object_1411444A0_1
{
    void* _unk0x00[3];
};
struct Object_1411444A0
{
    void* _unk0x00[3];
};

void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_0000000141068730(void*, void*);   // 0x0000000141068730
void* sub_000000014124F990(void*, int);   // 0x000000014124F990
bool sub_00000001412D3F50(void*, void*);   // 0x00000001412D3F50
void* sub_000000014137B320(void*, void*);   // 0x000000014137B320
void* sub_00000001413E3BA0(void*, void*);   // 0x00000001413E3BA0
void* sub_00000001413E8A80(void*, void*, void*);   // 0x00000001413E8A80
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001411444A0
void sub_00000001411444A0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (sub_000000014067AF70(pArg2))
    {
        void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
        void* pLocal2 = sub_000000014124F990(pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
        void* pLocal3 = pLocal2;
        Object_1411444A0 tLocal4;
        sub_00000001413E8A80(pLocal3, &tLocal4, &pArg4);
        void* pLocal5 = pLocal2;
        Object_1411444A0_1 tLocal6;
        if (sub_00000001412D3F50(&tLocal4, sub_00000001413E3BA0(pLocal5, &tLocal6)))
        {
            void* pLocal7 = pArg3;
            void* pLocal8 = pLocal2;
            sub_0000000141068730(sub_000000014137B320(pLocal8, &pArg4), pLocal7);
        }
    }
    sub_0000000140679190(pArg3);
}
