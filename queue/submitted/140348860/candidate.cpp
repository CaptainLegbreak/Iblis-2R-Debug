// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140348860;
struct Object_140348860
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* _unk0x28[1];
};

void* sub_0000000140348800();   // 0x0000000140348800
void* sub_0000000140FFD0A0();   // 0x0000000140FFD0A0

// 0x0000000140348860
void* sub_0000000140348860()
{
    Object_140348860 tLocal1;
    tLocal1.p00 = sub_0000000140FFD0A0();
    tLocal1.p08 = sub_0000000140348800();
    *(int*)((char*)&tLocal1 + 16) = 0;
    *(int*)((char*)&tLocal1 + 20) = 0;
    if (*(int*)((char*)&tLocal1 + 0) && *(int*)((char*)&tLocal1 + 4) && *(int*)((char*)&tLocal1 + 8) && *(int*)((char*)&tLocal1 + 12))
    {
        if (*(int*)((char*)&tLocal1 + 0) >= *(int*)((char*)&tLocal1 + 4))
        {
            tLocal1.n18 = *(int*)((char*)&tLocal1 + 4) * *(int*)((char*)&tLocal1 + 8) / *(int*)((char*)&tLocal1 + 12);
            tLocal1.n1C = *(int*)((char*)&tLocal1 + 4);
            tLocal1.p10 = (void*)(*(long long*)((char*)&tLocal1 + 24));
        }
        else
        {
            tLocal1.n20 = *(int*)((char*)&tLocal1 + 0);
            tLocal1.n24 = *(int*)((char*)&tLocal1 + 0) * *(int*)((char*)&tLocal1 + 12) / *(int*)((char*)&tLocal1 + 8);
            tLocal1.p10 = (void*)(*(long long*)((char*)&tLocal1 + 32));
        }
    }
    return tLocal1.p10;
}
