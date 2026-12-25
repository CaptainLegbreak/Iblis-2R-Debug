// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D915A0;
struct Object_142D915A0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB7];
    long long nC0;                          // 0xC0
    unsigned char nC8;                      // 0xC8
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
bool sub_000000014106F7E0(void*);   // 0x000000014106F7E0
void* sub_00000001413AD9C0(void*);   // 0x00000001413AD9C0
int sub_0000000142D75CF0(void*, unsigned char);   // 0x0000000142D75CF0
void UploadTexture(void*, void*, int);   // 0x0000000142D78FB0
void* sub_0000000142D79860(void*, long long, long long);   // 0x0000000142D79860
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142D915A0
bool sub_0000000142D915A0(Object_142D915A0* pArg1)
{
    bool bLocal1 = false;
    if (!sub_000000014106B240(&pArg1->n00) || !sub_000000014106F7E0(sub_000000014106B4B0(&pArg1->n00)))
        LogWrite((char const*)"Texture", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp", 0x499, (char const*)"The texture array %s was deleted before it could be uploaded.", sub_00000001413AD9C0(sub_000000014049A420(&pArg1->nC8)));
    else
    {
        long long nLocal2 = pArg1->nC0;
        void* pLocal3 = sub_000000014049AB90(sub_000000014049A420(&pArg1->nC8));
        void* pLocal4 = sub_000000014033DC20(&pArg1->n08);
        void* pLocal5 = sub_0000000142D79860(pLocal4, (long long)pLocal3, nLocal2);
        if (pLocal5)
        {
            UploadTexture(&pArg1->n00, pLocal5, -1);
            void* pLocal6 = sub_000000014106B4B0(&pArg1->n00);
            sub_0000000142D75CF0(pLocal6, 2);
            bLocal1 = true;
        }
        else
        {
            void* pLocal7 = sub_000000014106B4B0(&pArg1->n00);
            sub_0000000142D75CF0(pLocal7, 3);
        }
    }
    return bLocal1;
}
