// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415BBA50;
struct Object_1415BBA50
{
    void* _unk0x00[7];
};

void* sub_00000001404AAC70(void*, void*);   // 0x00000001404AAC70
void sub_00000001415BDCE0(void*, void*, unsigned char);   // 0x00000001415BDCE0

// 0x00000001415BBA50
void sub_00000001415BBA50(void* pArg1, void* pArg2)
{
    Object_1415BBA50 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_00000001415BDCE0(pArg1, sub_00000001404AAC70(pLocal1, pArg2), 1);
}
