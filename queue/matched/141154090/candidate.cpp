// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141154090;
struct Object_141154090_1;
struct Object_1413AD810;
struct Object_142FD98B0;
struct Object_141154090_1
{
    void* _unk0x00[2];
};
struct Object_141154090
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

extern char g_000000014AA56B98[];   // 0x000000014AA56B98
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_000000014105E880(void*, int);   // 0x000000014105E880
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
void* sub_000000014113DD30(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DD30
void* sub_000000014128DD90(void*, int);   // 0x000000014128DD90
void* sub_00000001412AECA0(void*, void*);   // 0x00000001412AECA0
void* sub_0000000141384770(void*);   // 0x0000000141384770
int sub_00000001413AD810(Object_1413AD810*);   // 0x00000001413AD810
void* sub_00000001413AE0E0(void*);   // 0x00000001413AE0E0
void* sub_00000001413AE220(void*);   // 0x00000001413AE220
unsigned char* GetInstance();   // 0x0000000142B78350
void* sub_0000000142B831B0(void*, void*, void*);   // 0x0000000142B831B0
void sub_0000000142E8A970(void*);   // 0x0000000142E8A970
unsigned char sub_0000000142FD98B0(Object_142FD98B0*, void*, int);   // 0x0000000142FD98B0
void sub_0000000142FDADB0(void*, void*);   // 0x0000000142FDADB0

// 0x0000000141154090
void sub_0000000141154090(int nArg1, void* pArg2)
{
    Object_142FD98B0** pLocal1 = (Object_142FD98B0**)sub_000000014105E880(pArg2, nArg1);
    if (!pLocal1)
        return;
    void* pLocal2;
    sub_00000001412AECA0(&pLocal2, sub_00000001413AE220(*pLocal1));
    void* pLocal3 = sub_00000001413AE0E0(*pLocal1);
    sub_0000000142E8A970(pLocal1);
    unsigned char* pLocal4 = GetInstance();
    void* pLocal5;
    void* pLocal6 = &pLocal5;
    void* pLocal7 = sub_0000000141104E90(pLocal6, nullptr);
    void* pLocal8 = sub_000000014033DC20(sub_0000000141119B50(sub_0000000141384770(&pLocal2)));
    *pLocal1 = (Object_142FD98B0*)sub_0000000142B831B0(pLocal4, pLocal8, pLocal7);
    Object_141154090* pLocal9 = (Object_141154090*)sub_000000014128DD90(pArg2, nArg1);
    if (pLocal9 && pLocal9->p08)
    {
        void* pLocal10 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        void* pLocal11 = pLocal9->p08;
        Object_141154090_1 tLocal12;
        sub_000000014113DD30(pLocal10, &tLocal12, pLocal11, 1, 0);
        if (sub_000000014067AF70(&tLocal12))
        {
            int nLocal13 = sub_00000001413AD810((Object_1413AD810*)sub_000000014067B010(&tLocal12));
            Object_142FD98B0* pLocal14 = *pLocal1;
            sub_0000000142FD98B0(pLocal14, g_000000014AA56B98, nLocal13);
        }
        sub_0000000140679190(&tLocal12);
    }
    Object_142FD98B0* pLocal15 = *pLocal1;
    sub_0000000142FDADB0(pLocal15, pLocal3);
    sub_00000001410932A0(&pLocal2);
}
