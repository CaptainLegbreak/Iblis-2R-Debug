// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_14038FF10;
struct Object_140533650;
struct Object_140533780;
struct Object_140741450;
struct D2SkillStrc;
struct Object_1409D5AE0;
struct Object_143F48640;
struct D2SkillsTxt;
struct Object_143F48640_2;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_143F48640_2
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct D2SkillsTxt
{
    short n00;                              // 0x00
    char _unk0x02[0x22];
    unsigned char an24[1];                  // 0x24
};
struct Object_143F48640
{
    char _unk0x00[0x110];
    unsigned char n110;                     // 0x110
};
struct Object_1409D5AE0
{
    D2SkillsTxt* p00;                   // 0x00
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* sub_00000001404C5B80(void*);   // 0x00000001404C5B80
void* sub_000000014052AF90(void*);   // 0x000000014052AF90
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
int sub_0000000140533780(Object_140533780*);   // 0x0000000140533780
void* sub_00000001406991F0(void*);   // 0x00000001406991F0
bool sub_00000001406A37C0(void*);   // 0x00000001406A37C0
bool sub_0000000140741450(Object_140741450*, void*, int);   // 0x0000000140741450
bool sub_0000000140741610(int);   // 0x0000000140741610
int sub_0000000140743640(void*, void*);   // 0x0000000140743640
void* sub_00000001409D4A50(void*, int, int);   // 0x00000001409D4A50
void* sub_00000001409D4A80(void*, int, unsigned char);   // 0x00000001409D4A80
int sub_00000001409D5080(D2SkillStrc*, int*, int*, int*, int*);   // 0x00000001409D5080
// iblis: differs the types here are placeholders, and the code is the same
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SkillsGetLevel(UNIT*, Object_1409D5AE0*, int, unsigned char);   // 0x00000001409D5AE0
class UISystem
{
public:
    static void* GetPanel(void*);   // 0x000000014158F760
};
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
void* sub_00000001416C6200(void*);   // 0x00000001416C6200
int sub_0000000143F4B9E0(void*);   // 0x0000000143F4B9E0

// 0x0000000143F48640
bool sub_0000000143F48640(void* pArg1, int* pArg2, int* pArg3, bool* pArg4)
{
    void* pLocal1 = sub_00000001406991F0(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
    Object_14038FF10* pLocal2 = (Object_14038FF10*)UISystem::GetPanel((void*)"ButtonBindingModal");
    if (!pLocal1 || pLocal2 && sub_000000014038FF10(pLocal2))
        return false;
    bool bLocal3 = false;
    Object_140533780* pLocal4 = (Object_140533780*)sub_000000014052AF90(pLocal1);
    if (pLocal4)
    {
        if (sub_0000000140741610(sub_0000000140533780(pLocal4)))
        {
            if (pArg2)
                *pArg2 = sub_0000000140533780(pLocal4);
            if (pArg3)
                *pArg3 = sub_0000000143F4B9E0(pLocal4);
            if (pArg4)
                *pArg4 = sub_0000000140741450((Object_140741450*)pLocal4, nullptr, 0);
            bLocal3 = true;
        }
    }
    else if (sub_00000001406A37C0(&((Object_143F48640*)sub_00000001416C6200(pLocal1))->n110))
    {
        int nLocal5 = *(int*)sub_00000001404C5B80(sub_00000001416C6200(pLocal1));
        UNIT* pLocal6 = UnitGetControl(sub_0000000140367E00());
        Object_1409D5AE0* pLocal7 = (Object_1409D5AE0*)sub_00000001409D4A80(pLocal6, nLocal5, 0);
        if (SkillsGetLevel(pLocal6, pLocal7, 1, 0) && !(pLocal7->p00->an24[0] & gdwBitMasks[4]))
        {
            Unk_14010F420_UI* pLocal8;
            int nLocal9;
            bool bLocal10 = (nLocal9 = (pLocal8 = GetPropertyStore(), sub_0000000140743640(pLocal8, (void*)0x7D8F57E3857C067D))) == 1;
            int nLocal11 = pLocal7->p00->n00;
            if (pLocal7 || nLocal11 != -1)
            {
                int nLocal12 = -1;
                sub_00000001409D5080((D2SkillStrc*)pLocal7, &nLocal12, nullptr, nullptr, nullptr);
                if (!pLocal7)
                    pLocal7 = (Object_1409D5AE0*)sub_00000001409D4A50(pLocal6, nLocal11, nLocal12);
                Object_143F48640_2* pLocal13 = pLocal7 ? (Object_143F48640_2*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal7) : nullptr;
                if (pLocal13)
                    bLocal10 = pLocal13->an24[3] & gdwBitMasks[6] ? true : false;
            }
            if (pArg2)
                *pArg2 = nLocal11;
            if (pArg3)
                *pArg3 = -1;
            if (pArg4)
                *pArg4 = bLocal10;
            bLocal3 = true;
        }
    }
    return bLocal3;
}
