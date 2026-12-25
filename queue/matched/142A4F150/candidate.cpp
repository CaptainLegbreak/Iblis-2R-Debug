// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4F150;
struct Object_142A4F150_1;
struct Object_142A4F150_2;
struct Object_142A4F150_3;
struct Object_142A4F150_3
{
    unsigned char n00;                      // 0x00
};
struct Object_142A4F150_2
{
    void* _unk0x00[2];
};
struct Object_142A4F150_1
{
    char _unk0x00[0xBC];
    unsigned char nBC;                      // 0xBC
    char _unk0xBD[0x3];
    unsigned char nC0;                      // 0xC0
};
struct Object_142A4F150
{
    void* _unk0x00[2];
};

extern char g_00000001478F6770[];   // 0x00000001478F6770
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_0000000141066BE0(void*);   // 0x0000000141066BE0
bool sub_0000000141119F20(void*);   // 0x0000000141119F20
bool sub_000000014119DC20(void*, void*);   // 0x000000014119DC20
void* sub_00000001412D01E0(void*, void*);   // 0x00000001412D01E0
void* sub_000000014143D620(void*, void*);   // 0x000000014143D620
void* sub_000000014143DE40(void*);   // 0x000000014143DE40
void* sub_0000000142A847C0(void*, int);   // 0x0000000142A847C0
void sub_0000000142A859E0(void*, int);   // 0x0000000142A859E0
void sub_0000000142A92960(void*, int);   // 0x0000000142A92960
class Renderer
{
// iblis: differs this caller does not show the class behind the pointer
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};
void* sub_0000000142B82AD0(void*, void*, void*);   // 0x0000000142B82AD0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A4F150
bool sConvertSingleSkeleton(void* pArg1, int nArg2, Object_142A4F150_1* pArg3)
{
    Object_142A4F150 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_00000001478F6770, 1);
    if (sub_0000000141119F20(sub_000000014143DE40(&pArg3->nC0)))
    {
        bool bLocal2 = false;
        sub_000000014033AAB0(&tLocal1);
        return bLocal2;
    }
    unsigned char* pLocal3 = Renderer::GetInstance();
    void* pLocal4;
    void* pLocal5 = &pLocal4;
    void* pLocal6 = sub_000000014143D620(pLocal5, &pArg3->nC0);
    Object_142A4F150_2 tLocal7;
    sub_0000000142B82AD0(pLocal3, &tLocal7, pLocal6);
    if (sub_000000014119DC20(&tLocal7, nullptr))
    {
        Object_142A4F150_3* pLocal8 = (Object_142A4F150_3*)sub_0000000142A847C0(pArg1, nArg2);
        sub_00000001412D01E0(&pLocal8->n00, &tLocal7);
        if (pArg3->nBC)
            sub_0000000142A859E0(pArg1, nArg2);
    }
    sub_0000000142A92960(pArg1, nArg2);
    bool bLocal9 = true;
    sub_0000000141066BE0(&tLocal7);
    sub_000000014033AAB0(&tLocal1);
    return bLocal9;
}
