#include<iostream>
using namespace std;

class log 
{
    public:
        enum level 
        {
            error = 0, warning, infoLevel
        };

        /*const int loglevelerror = 0;
        const int loglevelwarning = 1;
        const int loglevelinfo = 2; */

    private: 
        level m_loglevel = infoLevel;  

    public:
        void setLevel(level level)
        {
            m_loglevel = level;
        }    

        void logError(const char* message)
        {
            if(m_loglevel >= error)
                cout << "[ERROR]: " << message << endl;
        }

        void warn(const char* message)
        {
            if(m_loglevel >= warning)
                cout << "[WARNING]: " << message << endl;
        }

        void info(const char* message)
        {
            if(m_loglevel >= infoLevel)
                cout << "[INFO]: " << message << endl;
        }
};

int main()
{
    log log; 
    log.setLevel(log :: error);
    log.logError("Hello");
    log.warn("Hello");
    log.info("Hello");
    cin.get();
}