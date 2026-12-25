// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

// 0x00000001419CF840
void* sub_00000001419CF840(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"No error.";
    case 1:
        return (void*)"The document is empty.";
    case 2:
        return (void*)"The document root must not be followed by other values.";
    case 3:
        return (void*)"Invalid value.";
    case 4:
        return (void*)"Missing a name for object member.";
    case 5:
        return (void*)"Missing a colon after a name of object member.";
    case 6:
        return (void*)"Missing a comma or '}' after an object member.";
    case 7:
        return (void*)"Missing a comma or ']' after an array element.";
    case 8:
        return (void*)"Incorrect hex digit after \\u escape in string.";
    case 9:
        return (void*)"The surrogate pair in string is invalid.";
    case 10:
        return (void*)"Invalid escape character in string.";
    case 11:
        return (void*)"Missing a closing quotation mark in string.";
    case 12:
        return (void*)"Invalid encoding in string.";
    case 13:
        return (void*)"Number too big to be stored in double.";
    case 14:
        return (void*)"Miss fraction part in number.";
    case 15:
        return (void*)"Miss exponent in number.";
    case 16:
        return (void*)"Terminate parsing due to Handler error.";
    case 17:
        return (void*)"Unspecific syntax error.";
    }
    return (void*)"Unknown error.";
}
