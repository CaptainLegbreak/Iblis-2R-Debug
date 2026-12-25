// IlmThreadPool.cpp of OpenEXR 2.2.1 (BSD-3-Clause, Industrial Light & Magic), with the declarations it needs.
#define _HAS_EXCEPTIONS 0
#define NOMINMAX
#define _CRT_SECURE_NO_WARNINGS

#include <windows.h>
#include <process.h>
#include <exception>
#include <list>
#include <typeinfo>
#include <iosfwd>
#include <exception>

void* operator new(unsigned long long);   // 0x00000001437D54F0
void operator delete(void*, unsigned long long) noexcept;   // 0x00000001437D55F0

// vcruntime's own definition (std_type_info_static.cpp): the types this unit throws refer to its vtable
type_info::~type_info() noexcept
{
}

// std::string by its members' addresses: the image has the C++17 units' copies of its constructors
namespace std
{
struct _Tag
{
    char c;
};
struct _Equal
{
    bool value[0 + 1];
};
struct _Al
{
    char c;
};
struct _ProxyAl
{
    _ProxyAl(const _Al& al);   // 0x0000000140883AD0
};
struct _Val
{
    void _Alloc_proxy(const _ProxyAl& al);   // 0x0000000140883C50
    void* _Myproxy;
    union _Bxty
    {
        char _Buf[16];
        char* _Ptr;
        char _Alias[16];
    } _Bx;
    unsigned long long _Mysize;
    unsigned long long _Myres;
};
struct _Pair
{
    void _Make(_Tag);   // 0x0000000140883990
    void _Make_from(_Tag, const _Al& al);   // 0x0000000140883B40
    ~_Pair();   // 0x0000000140886880
    _Val _Myval2;
};
struct _ProxyPtr
{
    _ProxyPtr(const _ProxyAl& al, _Val& val);   // 0x0000000140590760
    ~_ProxyPtr();   // 0x0000000140590EC0
    void _Release();   // 0x0000000140592340
    void *a, *b;
};
_Al& _Select(_Al* result, const _Al& al);   // 0x000000014088C5C0
void* _Move(void* al);   // 0x0000000140885160
void _Delete_plain(void* al, void* p);   // 0x000000014058ECD0

template <class E, class T = char_traits<E>, class A = allocator<E>> class basic_string;
typedef basic_string<char, char_traits<char>, allocator<char>> string;

template <> class basic_string<char, char_traits<char>, allocator<char>>
{
  public:
    basic_string()
    {
        _Pair* p = &_Mypair;
        _Tag tag;
        p->_Make(tag);
        _Val* v = &_Mypair._Myval2;
        v->_Alloc_proxy(_ProxyAl(_Getal()));
        _Tidy_init();
    }
    basic_string(const char* const _Ptr)
    {
        _Pair* p = &_Mypair;
        _Tag tag;
        p->_Make(tag);
        _ProxyAl al(_Getal());
        _ProxyAl& _Alproxy = al;
        _ProxyPtr _Proxy(_Alproxy, _Mypair._Myval2);
        _Tidy_init();
        assign(_Ptr);
        _Proxy._Release();
    }
    basic_string(const basic_string& _Right)
    {
        _Pair* p = &_Mypair;
        _Al al0;
        const _Al& q = _Select(&al0, _Right._Getal_const());
        _Tag tag;
        _Tag t = tag;
        p->_Make_from(t, q);
        _ProxyAl al(_Getal());
        _ProxyAl& _Alproxy = al;
        _ProxyPtr _Proxy(_Alproxy, _Mypair._Myval2);
        _Construct_lv_contents(_Right);
        _Proxy._Release();
    }
    basic_string(basic_string&& _Right)
    {
        _Pair* p = &_Mypair;
        const _Al& q = *(_Al*)_Move(&_Right._Getal());
        _Tag tag;
        _Tag t = tag;
        p->_Make_from(t, q);
        _Val* v = &_Mypair._Myval2;
        v->_Alloc_proxy(_ProxyAl(_Getal()));
        _Take_contents(_Right, _Equal{});
    }
    ~basic_string()
    {
        _Tidy_deallocate();
        _ProxyAl al(_Getal());
        _ProxyAl& _Alproxy = al;
        void* p = _Mypair._Myval2._Myproxy;
        _Mypair._Myval2._Myproxy = 0;
        _Delete_plain(&_Alproxy, p);
    }
    basic_string& assign(const char* const _Ptr);   // 0x000000014088A520
    basic_string& operator=(const basic_string& _Right);
    basic_string& operator=(basic_string&& _Right);
    basic_string& operator=(const char* const _Ptr);
    basic_string& operator+=(const basic_string& _Right);
    basic_string& operator+=(const char* const _Ptr);
    basic_string& append(const basic_string& _Right);
    basic_string& append(const char* const _Ptr);
    basic_string substr(const unsigned long long _Off = 0, const unsigned long long _Count = npos) const;
    basic_string& erase(const unsigned long long _Off, const unsigned long long _Count);
    basic_string& erase(const unsigned long long _Off = 0);
    unsigned long long find(const char _Ch, const unsigned long long _Off = 0) const;
    unsigned long long find(const basic_string& _Right, const unsigned long long _Off = 0) const;
    unsigned long long rfind(const char _Ch, const unsigned long long _Off = npos) const;
    int compare(const basic_string& _Right) const;
    const char* c_str() const;
    const char* data() const;
    bool empty() const;
    unsigned long long size() const;
    unsigned long long length() const;
    void resize(const unsigned long long _New_size, const char _Ch = 0);
    void clear();
    char& operator[](const unsigned long long _Off);
    const char& operator[](const unsigned long long _Off) const;
    static const unsigned long long npos = static_cast<unsigned long long>(-1);

  private:
    void _Construct_lv_contents(const basic_string& _Right);   // 0x0000000140888470
    void _Take_contents(basic_string& _Right, _Equal);   // 0x0000000140889A00
    void _Tidy_init();   // 0x0000000140889ED0
    void _Tidy_deallocate();   // 0x0000000140889DE0
    _Al& _Getal();   // 0x0000000140888870
    const _Al& _Getal_const() const;   // 0x00000001408888A0
    _Pair _Mypair;
};

string operator+(const string& _Left, const string& _Right);
string operator+(const string& _Left, const char* const _Right);
string operator+(string&& _Left, const char* const _Right);
string operator+(string&& _Left, const string& _Right);
string operator+(const char* const _Left, const string& _Right);
bool operator==(const string& _Left, const string& _Right);
bool operator==(const string& _Left, const char* const _Right);
bool operator!=(const string& _Left, const string& _Right);
bool operator!=(const string& _Left, const char* const _Right);
bool operator<(const string& _Left, const string& _Right);
}

namespace IlmThread
{
class Thread
{
  public:

    Thread ();   // 0x000000014395F4A0
    virtual ~Thread ();

    void		start ();   // 0x000000014395F570
    virtual void	run () = 0;

  private:

	HANDLE _thread;

    void operator = (const Thread& t);
    Thread (const Thread& t);
};

}

namespace IlmThread
{
class Lock;

class Mutex
{
  public:

    Mutex ();   // 0x0000000143858C90
    virtual ~Mutex ();   // 0x0000000143858CD0

  private:

    void	lock () const;   // 0x0000000143858D10
    void	unlock () const;   // 0x0000000143858D40

	mutable CRITICAL_SECTION _mutex;

    void operator = (const Mutex& M);
    Mutex (const Mutex& M);

    friend class Lock;
};

class Lock
{
  public:

    Lock (const Mutex& m, bool autoLock = true):
	_mutex (m),
	_locked (false)
    {
        if (autoLock)
        {
            _mutex.lock();
            _locked = true;
        }
    }

    ~Lock ()
    {
        if (_locked)
            _mutex.unlock();
    }

    void acquire ()
    {
        _mutex.lock();
        _locked = true;
    }

    void release ()
    {
        _mutex.unlock();
        _locked = false;
    }

    bool locked ()
    {
        return _locked;
    }

  private:

    const Mutex &	_mutex;
    bool		_locked;
};

}

namespace IlmThread
{
class Semaphore
{
  public:

    Semaphore (unsigned int value = 0);   // 0x000000014395F6F0
    virtual ~Semaphore();   // 0x000000014395F830

    void	wait();   // 0x000000014395F8B0
    bool	tryWait();
    void	post();   // 0x000000014395F9F0
    int		value() const;

  private:

	mutable HANDLE _semaphore;

    void operator = (const Semaphore& s);
    Semaphore (const Semaphore& s);
};

}

namespace IlmThread
{
class TaskGroup;

class Task;

class ThreadPool
{
  public:

    ThreadPool (unsigned numThreads = 0);

    virtual ~ThreadPool ();

    int		numThreads () const;
    void	setNumThreads (int count);

    void addTask (Task* task);

    static ThreadPool&	globalThreadPool ();
    static void		addGlobalTask (Task* task);

    struct Data;

  protected:

    Data *		_data;
};

class Task
{
  public:

    Task (TaskGroup* g);
    virtual ~Task ();

    virtual void	execute () = 0;
    TaskGroup *		group();   // 0x0000000143928730

  protected:

    TaskGroup *		_group;
};

class TaskGroup
{
  public:

    TaskGroup();
    ~TaskGroup();

    struct Data;
    Data* const		_data;
};

}

namespace Iex
{
class BaseExc;

class ArgExc;

}

namespace Iex
{
class BaseExc: public std::string, public std::exception
{
  public:

    BaseExc (const char *s = 0) throw();
    BaseExc (const std::string &s) throw();
    BaseExc (std::stringstream &s) throw();

    BaseExc (const BaseExc &be) throw();   // 0x00000001438315D0
    virtual ~BaseExc () throw ();

    virtual const char * what () const throw ();

    BaseExc &            assign (std::stringstream &s);
    BaseExc &            operator = (std::stringstream &s);

    BaseExc &            append (std::stringstream &s);
    BaseExc &            operator += (std::stringstream &s);

    BaseExc &            assign (const char *s);
    BaseExc &            operator = (const char *s);

    BaseExc &            append (const char *s);
    BaseExc &            operator += (const char *s);

    const std::string &  stackTrace () const;

  private:

    std::string                     _stackTrace;
};

class ArgExc: public BaseExc
{
  public:
    ArgExc() throw();
    ArgExc (const char* text) throw();   // 0x0000000143848A40
    ArgExc (const std::string &text) throw();
    ArgExc (std::stringstream &text) throw();
    ArgExc (const ArgExc &other) throw();
    ~ArgExc() throw();
};

inline BaseExc &
BaseExc::operator = (std::stringstream &s)
{
    return assign (s);
}

inline BaseExc &
BaseExc::operator += (std::stringstream &s)
{
    return append (s);
}

inline BaseExc &
BaseExc::assign (const char *s)
{
    std::string::assign(s);
    return *this;
}

inline BaseExc &
BaseExc::operator = (const char *s)
{
    return assign(s);
}

inline BaseExc &
BaseExc::append (const char *s)
{
    std::string::append(s);
    return *this;
}

inline BaseExc &
BaseExc::operator += (const char *s)
{
    return append(s);
}

inline const std::string &
BaseExc::stackTrace () const
{
    return _stackTrace;
}

}

using namespace std;

namespace IlmThread
{
namespace {
class WorkerThread: public Thread
{
  public:

    WorkerThread (ThreadPool::Data* data);

    virtual void	run ();

  private:

    ThreadPool::Data *	_data;
};

}

struct TaskGroup::Data
{
     Data ();
    ~Data ();

    void	addTask () ;
    void	removeTask ();

    Semaphore	isEmpty;
    int         numPending;
    Mutex       dtorMutex;

};

struct ThreadPool::Data
{
     Data ();
    ~Data();

    void	finish ();
    bool	stopped () const;
    void	stop ();

    Semaphore taskSemaphore;
    Mutex taskMutex;
    list<Task*> tasks;
    size_t numTasks;

    Semaphore threadSemaphore;
    Mutex threadMutex;
    list<WorkerThread*> threads;
    size_t numThreads;

    bool stopping;
    Mutex stopMutex;
};

WorkerThread::WorkerThread (ThreadPool::Data* data):
    _data (data)
{
    start();
}

void
WorkerThread::run ()
{

    _data->threadSemaphore.post();

    while (true)
    {

        _data->taskSemaphore.wait();

        {
            Lock taskLock (_data->taskMutex);

            if (_data->numTasks > 0)
            {
                Task* task = _data->tasks.front();
		TaskGroup* taskGroup = task->group();
                _data->tasks.pop_front();
                _data->numTasks--;

                taskLock.release();
                task->execute();
                taskLock.acquire();

                delete task;
                taskGroup->_data->removeTask();
            }
            else if (_data->stopped())
	    {
                break;
	    }
        }
    }
}

TaskGroup::Data::Data (): isEmpty (1), numPending (0)
{

}

TaskGroup::Data::~Data ()
{

    isEmpty.wait ();

    Lock lock (dtorMutex);
}

void
TaskGroup::Data::addTask ()
{

    if (numPending++ == 0)
	isEmpty.wait ();
}

void
TaskGroup::Data::removeTask ()
{

    if (--numPending == 0)
    {
        Lock lock (dtorMutex);
        isEmpty.post ();
    }
}

ThreadPool::Data::Data (): numTasks (0), numThreads (0), stopping (false)
{

}

ThreadPool::Data::~Data()
{
    Lock lock (threadMutex);
    finish ();
}

// 0x0000000143928CC0
void ThreadPool::Data::finish()
{
    stop();

    for (size_t i = 0; i < numThreads; i++)
    {
	taskSemaphore.post();
	threadSemaphore.wait();
    }

    for (list<WorkerThread*>::iterator i = threads.begin();
	 i != threads.end();
	 ++i)
    {
	delete (*i);
    }

    Lock lock1 (taskMutex);
    Lock lock2 (stopMutex);
    threads.clear();
    tasks.clear();
    numThreads = 0;
    numTasks = 0;
    stopping = false;
}

bool
ThreadPool::Data::stopped () const
{
    Lock lock (stopMutex);
    return stopping;
}

void
ThreadPool::Data::stop ()
{
    Lock lock (stopMutex);
    stopping = true;
}

TaskGroup::TaskGroup ():
    _data (new Data())
{

}

TaskGroup::~TaskGroup ()
{
    delete _data;
}

ThreadPool::ThreadPool (unsigned nthreads):
    _data (new Data())
{
    setNumThreads (nthreads);
}

ThreadPool::~ThreadPool ()
{
    delete _data;
}

int
ThreadPool::numThreads () const
{
    Lock lock (_data->threadMutex);
    return _data->numThreads;
}

void
ThreadPool::setNumThreads (int count)
{
    if (count < 0)
        throw Iex::ArgExc ("Attempt to set the number of threads "
			   "in a thread pool to a negative value.");

    Lock lock (_data->threadMutex);

    if ((size_t)count > _data->numThreads)
    {

        while (_data->numThreads < (size_t)count)
        {
            _data->threads.push_back (new WorkerThread (_data));
            _data->numThreads++;
        }
    }
    else if ((size_t)count < _data->numThreads)
    {

        _data->finish ();

        while (_data->numThreads < (size_t)count)
        {
            _data->threads.push_back (new WorkerThread (_data));
            _data->numThreads++;
        }
    }
}

void
ThreadPool::addTask (Task* task)
{

    Lock lock (_data->threadMutex);

    if (_data->numThreads == 0)
    {
        task->execute ();
        delete task;
    }
    else
    {

        {
            Lock taskLock (_data->taskMutex);

            _data->tasks.push_back (task);
            _data->numTasks++;
            task->group()->_data->addTask();
        }

        _data->taskSemaphore.post ();
    }
}

ThreadPool&
ThreadPool::globalThreadPool ()
{

    static ThreadPool gThreadPool (0);

    return gThreadPool;
}

void
ThreadPool::addGlobalTask (Task* task)
{
    globalThreadPool().addTask (task);
}

}

