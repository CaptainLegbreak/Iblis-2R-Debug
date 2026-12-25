// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414CBAE0;
struct Object_142DA4AD0;
struct Object_142DA4AD0_1;
struct Object_142DA4AD0_2;
struct Object_142DA4AD0_3;
struct Object_142DA4AD0_4;
struct Object_142DA4AD0_4
{
    char _unk0x00[0x8];
};
struct Object_142DA4AD0_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
};
struct Object_142DA4AD0_2
{
    void* _unk0x00[3];
};
struct Object_142DA4AD0_1
{
    char _unk0x00[0x520];
};
struct Object_142DA4AD0
{
    char _unk0x00[0x70];
    int n70;                                // 0x70
};

void sub_0000000140587B00(void*);   // 0x0000000140587B00
// iblis: differs a destructor, called for a part of the object
void* sub_0000000141034B10(void*);   // 0x0000000141034B10
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
void* sub_0000000141B04620(void*);   // 0x0000000141B04620
void* sub_0000000141C69DB0(void*);   // 0x0000000141C69DB0
void* sub_0000000141C74450(void*);   // 0x0000000141C74450
void sub_0000000142D47EA0(void*, void*);   // 0x0000000142D47EA0
void sub_0000000142DA4870(void*, void*);   // 0x0000000142DA4870
int sub_0000000142DCDEE0(void*, void*);   // 0x0000000142DCDEE0
void* sub_0000000142DCF9E0(void*, void*, void*);   // 0x0000000142DCF9E0
void* sub_0000000142DD3F00(void*, void*);   // 0x0000000142DD3F00
void sub_0000000142DE2580(void*);   // 0x0000000142DE2580
void* sub_0000000142E0C020(void*);   // 0x0000000142E0C020
void* sub_0000000142E0C5C0(void*);   // 0x0000000142E0C5C0
void* sub_0000000142E684E0(void*);   // 0x0000000142E684E0
void* sub_0000000142E69E20(void*);   // 0x0000000142E69E20

// 0x0000000142DA4AD0
bool sub_0000000142DA4AD0(void* pArg1)
{
    Object_142DA4AD0* pLocal1 = (Object_142DA4AD0*)sub_0000000142E0C020(sub_0000000141C74450(sub_0000000141B04620(pArg1)));
    if (pLocal1)
    {
        int nLocal2 = pLocal1->n70;
        if (nLocal2 != -1)
        {
            Object_142DA4AD0_1 tLocal3;
            sub_0000000142DA4870(&tLocal3, sub_0000000141C74450(sub_0000000141B04620(pArg1)));
            Object_142DA4AD0_2 tLocal4;
            sub_0000000141034B10(&tLocal4);
            Object_142DA4AD0_1* pLocal5 = &tLocal3;
            Object_142DA4AD0_3* pLocal6 = (Object_142DA4AD0_3*)sub_0000000142E684E0(pLocal5);
            for (Object_142DA4AD0_3* pLocal7 = (Object_142DA4AD0_3*)sub_0000000142E69E20(pLocal5); pLocal6 != pLocal7; ++pLocal6)
            {
                Object_142DA4AD0_3* pLocal8 = pLocal6;
                void* pLocal9 = sub_00000001414CBAE0((Object_1414CBAE0*)sub_0000000142E0C5C0(sub_0000000141C69DB0(&pLocal8->n00)));
                sub_0000000142D47EA0(&tLocal4, &pLocal9);
            }
            Object_142DA4AD0_4 tLocal10;
            void* pLocal11 = *(void**)sub_0000000142DD3F00(&tLocal10, sub_0000000141B04620(pArg1));
            void* pLocal12 = pLocal11;
            void* pLocal13 = sub_0000000142E69E20(&tLocal3);
            void* pLocal14 = sub_0000000142E684E0(&tLocal3);
            void* pLocal15 = sub_0000000142DCF9E0(pLocal14, pLocal13, pLocal12);
            if (pLocal15 != sub_0000000142E69E20(&tLocal3) && sub_0000000142DCDEE0(sub_0000000142E684E0(&tLocal3), pLocal15) != nLocal2)
            {
                bool bLocal16 = true;
                sub_0000000140587B00(&tLocal4);
                sub_0000000142DE2580(&tLocal3);
                return bLocal16;
            }
            sub_0000000140587B00(&tLocal4);
            sub_0000000142DE2580(&tLocal3);
        }
    }
    return false;
}
