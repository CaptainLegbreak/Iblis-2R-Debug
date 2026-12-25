// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

bool sub_0000000143C67A40(void*);   // 0x0000000143C67A40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F84AA0
void* sub_0000000140F84AA0(void*** pArg1)
{
    switch (Byte(sub_0000000143C67A40(**pArg1)))
    {
    case Byte(1):
        return (void*)"GameJoinCharacterRequirementClassic";
    case Byte(2):
        return (void*)"GameJoinCharacterRequirementExpansion";
    case Byte(3):
        return (void*)"GameJoinCharacterRequirementGarden";
    }
    return (void*)"InvalidGameVersion";
}
