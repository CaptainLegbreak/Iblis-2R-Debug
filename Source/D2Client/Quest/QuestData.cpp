// Source/D2Client/Quest/QuestData.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "bc/assert.h"
#include "D2Client/QuestPrivate.h"
#include "D2Client/Types.h"




extern D2QuestLogStrc s_QuestLogTbl[];   // 0x0000000145C65F50
// iblis: differs this file reads it as another type


// 0x000000014065CA70
void* sub_000000014065CA70(int qf)
{
#line 618 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Quest\\QuestData.cpp"
    if (BC_VERIFY_TEXT(qf < 41 && s_QuestLogTbl[qf].qf == qf, "qf < MAX_QUEST_STATUS && s_QuestLogTbl[qf].qf == qf", "s_QuestLogTbl isn't ordered or qf >= MAX_QUEST_STATUS."))
    {
        return s_QuestLogTbl + qf;
    }
    return 0;
}

