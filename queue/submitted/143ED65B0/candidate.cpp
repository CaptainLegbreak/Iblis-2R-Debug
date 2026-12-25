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

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
int sub_0000000140348600();   // 0x0000000140348600
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
int sub_000000014050B400(void*);   // 0x000000014050B400
void* sub_0000000140F44630(sub_0000000140384160_Arg);   // 0x0000000140F44630
// iblis: differs the caller makes a copy of the object: it is passed by value
bool GetRenderingToHD();   // 0x000000014158F0B0

// 0x0000000143ED65B0
void* sub_0000000143ED65B0(void* pArg1, void* pArg2, void* pArg3)
{
    LootFilterString tLocal1;
    InlineString16(&tLocal1);
    bool bLocal2 = !GetRenderingToHD();
    if (sub_0000000140348600())
    {
        if (sub_000000014050B400(pArg3))
        {
            void* pLocal3;
            if (bLocal2)
                pLocal3 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty14"));
            else
                pLocal3 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty13"));
            sub_0000000140387B90(&tLocal1, pLocal3);
            sub_00000001403FEA90(&tLocal1, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
            void* pLocal4;
            if (bLocal2)
                pLocal4 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty13"));
            else
                pLocal4 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty14"));
            sub_00000001403FEA90(&tLocal1, pLocal4);
        }
        else
        {
            void* pLocal5;
            if (bLocal2)
                pLocal5 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty12"));
            else
                pLocal5 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty11"));
            sub_0000000140387B90(&tLocal1, pLocal5);
            sub_00000001403FEA90(&tLocal1, sub_0000000140F44630(sub_0000000140384160_Arg((void*)"newline")));
            void* pLocal6;
            if (bLocal2)
                pLocal6 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty11"));
            else
                pLocal6 = sub_0000000140F44630(sub_0000000140384160_Arg((void*)"strParty12"));
            sub_00000001403FEA90(&tLocal1, pLocal6);
        }
    }
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
