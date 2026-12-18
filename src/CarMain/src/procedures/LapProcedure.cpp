#include "Procedure.h"
#include "GPSSubsystem.h"
#include "DataStorage.h"
#include "CarLogger.h"
#include "Coms.h"
#include "CarTime.h"

//All this does is have check the 
namespace BajaWildcatRacing{

    class LapProcedure : public Procedure {
        public:
            GPSSubsystem& gpsSubsystem;
            DataStorage& dataStorage;
            Coms& coms;


            LapProcedure(GPSSubsystem& gpsSubsystem, DataStorage& dataStorage, Coms& coms)
            : gpsSubsystem(gpsSubsystem)
            , dataStorage(dataStorage)
            , coms(coms)
            {
                this->frequency = 10;
                isReady = false;
                carTimeSet = false;
            }

            void init() override {
            
                std::cout << "Lap counting procedure initialized!" << std::endl;
            }

            void execute() override {
                
            }

            void end() override {
                std::cout << "Lap counting procedure ended." << std::endl;
            }

            bool isFinished() override {
                return false;
            }
    
            std::string toString() override {
                return "Lap Counting Procedure";
            }
    };
}
