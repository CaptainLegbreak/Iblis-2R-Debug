// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413A0370;
struct Object_1413A0370_1;
struct Object_1413A0370
{
};
struct Object_1413A0370_1
{
    void* _unk0x00[2];
};

extern char g_000000014AA58354[];   // 0x000000014AA58354
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000141183A90(void*, void*);   // 0x0000000141183A90
void sub_00000001411AAC40(void*, void*, void*, int, unsigned char);   // 0x00000001411AAC40
int sub_0000000141387E10(void*);   // 0x0000000141387E10
void sub_00000001416FD7E0(void*);   // 0x00000001416FD7E0
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x00000001413A0370
void sub_00000001413A0370(void* pArg1)
{
    if (!sub_0000000141387E10(g_000000014AA58354))
    {
        Object_1413A0370 tLocal3 = {};
        void* pLocal1 = sub_0000000141974FF0();
        void* pLocal2;
        sub_00000001411AAC40(pLocal1, &pLocal2, &tLocal3, 2, 1);
        Object_1413A0370_1 tLocal5;
        void* pLocal4 = &tLocal5;
        sub_00000001416FD7E0(sub_0000000141183A90(pLocal4, &pLocal2));
        sub_0000000140356950(&pLocal2);
    }
}
