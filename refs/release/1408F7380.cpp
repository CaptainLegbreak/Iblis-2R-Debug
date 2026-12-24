// Starting point from Iblis-2R, Release 0x1401F0B10 (another build of the same source): right about what the function does, not about Debug's exact form.
// Engine command error reporting; literal error ids mapped from the owned switch.
void sub_0000000140B57020(const char*,int,const char*,int,const char*,...);
// 0x00000001408F7380
void sub_00000001408F7380(int error,const char* command){switch(error){case 0:return;case 1:sub_0000000140B57020("\"CommandParser\"",4,"<>",0,"%s: Generic Error!",command);break;case 4:sub_0000000140B57020("\"CommandParser\"",4,"<>",0,"%s: Invalid or Null parameter",command);break;case 7:sub_0000000140B57020("\"CommandParser\"",4,"<>",0,"%s: Command already registered!",command);break;case 11:sub_0000000140B57020("\"CommandParser\"",4,"<>",0,"%s: Null Command callback provided.",command);break;default:sub_0000000140B57020("\"CommandParser\"",4,"<>",0,"%s: Unspecified error: %d",command,error);break;}}
