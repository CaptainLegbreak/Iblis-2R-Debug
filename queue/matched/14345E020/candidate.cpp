// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143451F40;
struct Object_14345BD80;
struct Object_14345BF60;
struct Object_14345C080;
struct Object_14345C080_1;
struct Object_14345C770;
struct Object_143460C50;
struct Object_14345E020;
struct Object_14345E020_1;
struct Object_14345E020_2;
struct Object_14345E020_3;
struct Object_14345E020_4;
struct Object_14345E020_5;
struct Object_14345E020
{
    int n00;                            // 0x00
};
struct Object_14345E020_1
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    void* p10;                          // 0x10
    Object_14345E020_3* p18;            // 0x18
    unsigned int n20;                   // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x3F];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x3F];
    char nE8;                           // 0xE8
};
struct Object_14345E020_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_14345E020_3
{
    char n00;                           // 0x00
};
struct Object_14345E020_4
{
    void* _unk0x00[2];
};
struct Object_14345E020_5
{
    void* _unk0x00[2];
};

void sub_00000001434251B0(void*, Object_14345E020_5, void*);   // 0x00000001434251B0
// iblis: differs a struct is passed by value
struct CharString
{
    char* sub_0000000143425350();   // 0x0000000143425350
    // iblis: differs a member
};
void* sub_0000000143451F40(Object_143451F40*, void*);   // 0x0000000143451F40
void* sub_000000014345BD80(Object_14345BD80*);   // 0x000000014345BD80
void* sub_000000014345BF60(Object_14345BF60*, int);   // 0x000000014345BF60
void* sub_000000014345BFD0(Object_14345C770*, unsigned char, void*);   // 0x000000014345BFD0
void* sub_000000014345C080(Object_14345C080_1*, void*, int, Object_14345C080*);   // 0x000000014345C080
int sub_000000014345CBC0(void*);   // 0x000000014345CBC0
char sub_000000014345D2A0(int);   // 0x000000014345D2A0
void* sub_000000014345DA20(void*);   // 0x000000014345DA20
bool sub_0000000143460BE0(void*, int);   // 0x0000000143460BE0
bool sub_0000000143460C50(Object_143460C50*);   // 0x0000000143460C50
extern "C" char* strchr(const char*, int);
extern "C" unsigned long long strlen(const char*);
extern "C" int strcmp(const char*, const char*);
extern "C" int strncmp(const char*, const char*, unsigned long long);
void uprv_checkValidMemory(void const*, unsigned long long);   // 0x000000014533D970

// 0x000000014345E020
void* sub_000000014345E020(Object_14345E020_1* pArg1, Object_14345E020* pArg2)
{
    if (sub_000000014345D2A0(pArg2->n00))
    {
        return 0;
    }
    void* pLocal1 = 0;
    int nLocal2 = 0;
    do
    {
        if (!pArg1->n08)
        {
            break;
        }
        pLocal1 = (void*)pArg1->n08;
        if ((void*)pArg1->n08 == ((CharString*)&pArg1->n28)->sub_0000000143425350())
        {
            pArg1->n08 = (unsigned long long)pArg1->p00;
            nLocal2 = (int)strlen((const char*)pLocal1);
        }
        else
        {
            pArg1->n08 = (unsigned long long)strchr((const char*)pLocal1, 59);
            if (!pArg1->n08)
            {
                nLocal2 = (int)strlen((const char*)pLocal1);
            }
            else
            {
                nLocal2 = (int)(pArg1->n08 - (long long)pLocal1);
                ++pArg1->n08;
            }
        }
        if (!nLocal2)
        {
            continue;
        }
        void* pLocal3 = sub_000000014345BD80((Object_14345BD80*)(&pArg1->n68));
        sub_000000014345C080((Object_14345C080_1*)pLocal3, pLocal1, nLocal2, (Object_14345C080*)pArg2);
        void* pLocal4 = sub_000000014345DA20(((CharString*)&pArg1->n68)->sub_0000000143425350());
        unsigned long long nLocal7;
        void* pLocal8;
        void* pLocal9;
        if (pArg1->nE8 == 1 && nLocal2 >= 4 && (uprv_checkValidMemory((char*)((CharString*)&pArg1->n68)->sub_0000000143425350() + (nLocal2 - 4), 1), uprv_checkValidMemory(pArg1->p18, 1), !strncmp(&((CharString*)&pArg1->n68)->sub_0000000143425350()[nLocal2 - 4], (const char*)pArg1->p18, 4)) && (uprv_checkValidMemory(sub_000000014345DA20(((CharString*)&pArg1->n68)->sub_0000000143425350()), 1), uprv_checkValidMemory(pArg1->p10, 1), nLocal7 = (unsigned long long)pArg1->n20, pLocal8 = pArg1->p10, pLocal9 = sub_000000014345DA20(((CharString*)&pArg1->n68)->sub_0000000143425350()), !strncmp((const char*)pLocal9, (const char*)pLocal8, nLocal7)) && strlen((const char*)pLocal4) == (unsigned long long)(pArg1->n20 + 4))
        {
        }
        else
        {
            void* pLocal10 = &pArg1->n68;
            if ((char)sub_0000000143460BE0(pLocal10, nLocal2 - 1) != 92)
            {
                if (nLocal2 >= 4 && (uprv_checkValidMemory((char*)((CharString*)&pArg1->n68)->sub_0000000143425350() + (nLocal2 - 4), 1), uprv_checkValidMemory((void const*)".dat", 1), !strncmp((const char*)((char*)((CharString*)&pArg1->n68)->sub_0000000143425350() + (nLocal2 - 4)), ".dat", 4)))
                {
                    continue;
                }
                void* pLocal12;
                void* pLocal11;
                if (!(char)sub_0000000143460C50((Object_143460C50*)(&pArg1->nA8)) && nLocal2 > sub_000000014345CBC0(&pArg1->nA8) && (pLocal11 = ((CharString*)&pArg1->nA8)->sub_0000000143425350(), pLocal12 = (char*)((char*)((CharString*)&pArg1->n68)->sub_0000000143425350() + nLocal2) - (long long)sub_000000014345CBC0(&pArg1->nA8), !strcmp((const char*)pLocal12, (const char*)pLocal11)))
                {
                    void* pLocal13 = &pArg1->n68;
                    sub_000000014345BF60((Object_14345BF60*)pLocal13, nLocal2 - sub_000000014345CBC0(&pArg1->nA8));
                }
                void* pLocal14 = &pArg1->n68;
                sub_000000014345BFD0((Object_14345C770*)pLocal14, 92, pArg2);
            }
            void* pLocal15 = &pArg1->n68;
            int nLocal16 = sub_000000014345CBC0(&pArg1->nA8) - 1;
            unsigned long long nLocal17 = (unsigned long long)(&((Object_14345E020_2*)((CharString*)&pArg1->nA8)->sub_0000000143425350())->n01);
            sub_000000014345C080((Object_14345C080_1*)pLocal15, (void*)nLocal17, nLocal16, (Object_14345C080*)pArg2);
            if (pArg1->p18->n00)
            {
                void* pLocal18 = &pArg1->n68;
                Object_14345E020_4 tLocal20;
                void* pLocal19 = &tLocal20;
                sub_00000001434251B0(pLocal18, *(Object_14345E020_5*)sub_0000000143451F40((Object_143451F40*)pLocal19, pArg1->p18), pArg2);
            }
        }
        return ((CharString*)&pArg1->n68)->sub_0000000143425350();
    } while (pArg1->p00);
    return 0;
}
