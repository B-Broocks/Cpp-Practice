#include <memory>
#include <vector>
#include <iostream>
using std::cout, std::endl;

class ComputerCluster{
    int cpuCores;
    double ramGigabytes;
public:
    ComputerCluster(int n, double k) : cpuCores(n), ramGigabytes(k) {}
    ComputerCluster& operator+=(const ComputerCluster& other){
        cpuCores += other.cpuCores;
        ramGigabytes += other.ramGigabytes;
        return *this;
    }
    

    friend ComputerCluster operator+(const ComputerCluster& c1, const ComputerCluster& c2);
    friend std::ostream& operator<<(std::ostream& os, const ComputerCluster& c1);
};

ComputerCluster operator+(const ComputerCluster& c1, const ComputerCluster& c2){
    ComputerCluster result = c1;
    result += c2;
    return result;
}

std::ostream& operator<<(std::ostream& os, const ComputerCluster& c1){
    os << "Cluster: " << c1.cpuCores << " Cores, " << c1.ramGigabytes << "GB RAM" << endl;
    return os;
}

class Algorithm{
    static int activeAlgos;
public:
    Algorithm() {activeAlgos++;}
    virtual ~Algorithm() {activeAlgos--;}
    static void printActiveAlgos(){
        cout << "Active Algorithms: " << activeAlgos << " ." << endl;
    }
    virtual void execute() const = 0;
};

int Algorithm::activeAlgos = 0;

class HighFrequencyAlgo:public Algorithm{
public:
    void execute() const override {
    cout << "Executing HFT: Executing 10,000 micro-trades..." << endl;
    }
};

class StatisticArbitrageAlgo:public Algorithm{
public:
    void execute() const override {
        cout << "Executing SAT: Executing 10,000 micro-trades..." << endl;
    }
};

int main(){
    ComputerCluster result(10, 30.0);
    ComputerCluster result1(20, 50.0);
    ComputerCluster superCluster = result + result1;
    cout << superCluster << endl;
    cout << "\n--- TRADING ENGINE START ---" << endl;

    std::vector<std::unique_ptr<Algorithm>> endResult;

    endResult.push_back(std::make_unique<HighFrequencyAlgo>());
    endResult.push_back(std::make_unique<HighFrequencyAlgo>());
    endResult.push_back(std::make_unique<StatisticArbitrageAlgo>());


    for(const auto& algo : endResult){ // auto* -> auto automatically finds the type of unique_ptr  (modern way)
        algo->execute();
    }
    Algorithm::printActiveAlgos();

    cout << "--- TRADING ENGINE ENDE ---" << endl; 
    return 0;
}

