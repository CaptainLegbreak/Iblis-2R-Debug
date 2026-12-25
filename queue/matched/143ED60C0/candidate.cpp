// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct sub_0000000140384160_Arg;
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};
struct LootFilterString
{
    char _unk0x00[0x28];
};

extern int g_0000000149E80F1C;   // 0x0000000149E80F1C
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
int sub_000000014050B590(void*);   // 0x000000014050B590
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
bool GetRenderingToHD();   // 0x000000014158F0B0
bool sub_0000000143ED5C70(void*, void*);   // 0x0000000143ED5C70
bool sub_0000000143ED5CD0(void*);   // 0x0000000143ED5CD0

// 0x0000000143ED60C0
void* sub_0000000143ED60C0(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    LootFilterString tLocal2;
    InlineString16(&tLocal2);
    bool bLocal3 = !GetRenderingToHD();
    if (sub_0000000143ED5C70(pArg1, pArg3))
    {
        if (!sub_0000000143ED5CD0(pArg1) && g_0000000149E80F1C == 0)
        {
            sub_0000000140387B90(&tLocal2, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty25")));
            nLocal1 = 1;
        }
        else if (sub_000000014050B590(pArg3))
        {
            void* pLocal4;
            if (bLocal3)
                pLocal4 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty10"));
            else
                pLocal4 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty9"));
            sub_0000000140387B90(&tLocal2, pLocal4);
            sub_00000001403FEA90(&tLocal2, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
            void* pLocal5;
            if (bLocal3)
                pLocal5 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty9"));
            else
                pLocal5 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty10"));
            sub_00000001403FEA90(&tLocal2, pLocal5);
        }
        else
        {
            void* pLocal6;
            if (bLocal3)
                pLocal6 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty8"));
            else
                pLocal6 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty7"));
            sub_0000000140387B90(&tLocal2, pLocal6);
            sub_00000001403FEA90(&tLocal2, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
            void* pLocal7;
            if (bLocal3)
                pLocal7 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty7"));
            else
                pLocal7 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty8"));
            sub_00000001403FEA90(&tLocal2, pLocal7);
        }
    }
    else
    {
        void* pLocal8;
        if (bLocal3)
            pLocal8 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"StrParty27"));
        else
            pLocal8 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"StrParty26"));
        sub_0000000140387B90(&tLocal2, pLocal8);
        sub_00000001403FEA90(&tLocal2, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
        void* pLocal9;
        if (bLocal3)
            pLocal9 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"StrParty26"));
        else
            pLocal9 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"StrParty27"));
        sub_00000001403FEA90(&tLocal2, pLocal9);
    }
    sub_0000000140335390(pArg2, &tLocal2);
    FreeBuffer(*(Buffer*)(&tLocal2));
    return pArg2;
}
