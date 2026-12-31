#pragma once
// Where a character is in the front end's lists: FrontEndCharacter::Interface::GetCharacterIndexByName finds it, or nothing.
#include "blz/optional.h"

struct FrontEndCharacterIndex
{
    int nList;                              // 0x00  one list for online characters and one for the others
    unsigned long long nIndex;              // 0x08
};

blz::optional<FrontEndCharacterIndex> sub_0000000140F54600(const char* szName);   // 0x0000000140F54600
// iblis: differs the verified tree passes the result as a pointer
